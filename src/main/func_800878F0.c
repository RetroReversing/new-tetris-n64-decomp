#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct VKnob { s32 pad0[2]; s32 (*setParam)(void *, s32, void *); } VKnob;
typedef struct VPVoice { s32 pad0[3]; VKnob *knob; u8 pad10[0xC8]; s32 offset; } VPVoice;
typedef struct VTable { s32 base; s32 len; s32 pad8[3]; } VTable;
typedef struct VVoice {
    s32 pad0[2]; VPVoice *pvoice; s32 padC[2]; s16 unk14; s16 pad16[3];
    VTable *table; f32 pitch; s16 unk24; s8 unk26; u8 unk27; s16 unk28;
} VVoice;
typedef struct VBank { VTable tables[0x42]; s32 base[0x42]; s32 len[0x42]; } VBank;
typedef struct VSynth { u8 pad0[0x1C]; s32 paramSamples; } VSynth;
typedef struct VParam { s32 next; s32 delta; s16 type; s32 data; s32 moredata; } VParam;
typedef struct VPlayer {
    u8 pad0[0x14]; VSynth *drvr; u8 pad18[0x410]; u8 inst[0x10];
    VBank *bank; VVoice *voices; s32 count; s32 unk444; s32 unk448; s32 unk44C; u32 unk450;
    u8 state; u8 pad455[3]; u8 unk458[0x1010]; u8 buf[0x100];
    u16 rd; u16 wr; u32 pos; u8 pad1570[8]; s32 rate; s16 unk157C; s16 unk157E; u16 unk1580;
    u8 pad1582[4]; u8 wait; u8 unk1587; u8 pad1588[4]; u8 unk158C; s8 unk158D; u8 unk158E; u8 pad158F[9]; u8 unk1598;
} VPlayer;
typedef struct VMsg { s16 type; VPlayer *player; } VMsg;

void decodeRleTileRows(VPlayer *);
void resetWonderAudioBuffer(VPlayer *);
void queuePieceVoiceEvent(VSynth *, VVoice *, s16, s32);
VParam *allocateVoiceEvent(void);
void debugPrint();
f32 audioLevelToLinear(f32);
s32 alSynSetPan(VSynth *, VVoice *, s8);
s32 alSynSetPitch(VSynth *, VVoice *, f32);
s32 alSynStartVoiceParams(VSynth *, VVoice *, VTable *, f32, s16, s8, u8, s32);
s32 alSynStopVoice(VSynth *, VVoice *);
f32 calculateClampedAudioPitch(u32);
s32 initializeAudioBank(s32, u8 *);
s32 osRecvMesg(s32 *, VMsg **, s32);
s32 osSendMesg(s32 *, s32, s32);
s32 osWritebackDCacheAll();
extern s32 D_800D3B40[];
extern s32 D_800DF86C;
extern s32 D_80128CE0;
extern s32 D_80128D18;
extern s32 D_80128DDC;

/**
 * Handles audio player messages, then decodes queued commands for active voices to update pitch,
 * volume, pan, samples, and playback. Returns the player's current audio rate.
 */
s32 func_800878F0(VPlayer *arg0) {
    VPlayer *p;
    VPlayer *q;
    u8 cmd;
    u8 ins;
    VVoice *v;
    s32 i;
    u32 pitch;
    s32 offs;
    u8 oct;
    VParam *param;
    VKnob *knob;
    VMsg *msg;

    p = arg0;
    if (osRecvMesg(&D_80128CE0, &msg, 0) == 0) {
        q = msg->player;
        switch (msg->type) {
        case 0:
            for (i = 0; i < q->count; i++) {
                v = &q->voices[i];
                if (v->unk27 != 0) {
                    v->unk27 = 0;
                    alSynStopVoice(q->drvr, v);
                }
            }
            q->state = 3;
            osSendMesg(&D_80128D18, 0, 0);
            msg->type = 0;
            return q->rate;
        case 1:
            q->state = 1;
            msg->type = 0;
            osSendMesg(&D_80128D18, 0, 0);
            break;
        case 4:
            q->wait = 0;
            initializeAudioBank(q->unk444, q->unk458);
            resetWonderAudioBuffer(q);
            msg->type = 0;
            osSendMesg(&D_80128D18, 0, 0);
            return q->rate;
        default:
            msg->type = 0;
            break;
        }
    }
    if (p->state == 3) {
        return p->rate;
    }
    if (p->state == 1) {
        if (p->pos >= p->unk450) {
            if (p->unk158E != 0) {
                debugPrint(&D_800DF86C, D_80128DDC, p->unk1580);
                for (i = 0; i < p->count; i++) {
                    v = &p->voices[i];
                    if (v->unk27 != 0) {
                        v->unk27 = 0;
                        alSynStopVoice(p->drvr, v);
                    }
                    v->unk14 = 0;
                }
                p->unk444 = p->unk448;
                initializeAudioBank(p->unk444, p->unk458);
                resetWonderAudioBuffer(p);
                return p->rate;
            }
            p->state = 0;
            return p->rate;
        }
        decodeRleTileRows(p);
        if (p->unk1587 != 0) {
            for (i = 0; i < p->count; i++) {
                v = &p->voices[i];
                if (v->unk27 != 0) {
                    if (v->unk28 == 0) {
                        v->unk28 = 1;
                    }
                    v->unk24 = (u16) (audioLevelToLinear((f32) v->unk28) * (f32) p->unk157C / 16.0f);
                    queuePieceVoiceEvent(p->drvr, v, v->unk24, 1);
                }
            }
            p->unk1587 = 0;
        }
        if (p->unk158C != 0) {
            for (i = 0; i < p->count; i++) {
                v = &p->voices[i];
                if (v->unk27 != 0) {
                    v->unk26 = p->unk158D;
                    alSynSetPan(p->drvr, v, v->unk26);
                }
            }
            p->unk158C = 0;
        }
        for (i = 0; i < p->count; i++) {
            v = &p->voices[i];
            if (p->wait != 0) {
                p->wait--;
                continue;
            }
            cmd = p->buf[(u8) (p->rd & 0xFF)];
            p->rd++;
            p->pos++;
            if (p->unk1598 == 0) {
                p->unk1598 = 1;
                osWritebackDCacheAll();
            }
            if (cmd & 0x80) {
                p->wait = cmd & 0x7F;
                continue;
            }
            if (cmd & 0x40) {
                pitch = p->buf[(u8) (p->rd & 0xFF)] + (p->buf[(u8) ((p->rd + 1) & 0xFF)] << 8);
                p->pos += 2;
                p->rd += 2;
                pitch &= 0xFFFF;
                oct = pitch >> 14;
                pitch &= 0x3FFF;
                pitch = D_800D3B40[oct] + (pitch << oct);
                v->pitch = calculateClampedAudioPitch(pitch);
            }
            if (cmd & 0x20) {
                v->unk28 = p->buf[(u8) (p->rd & 0xFF)];
                p->rd++;
                p->pos++;
                v->unk28 &= 0xFF;
                if (v->unk28 == 0) {
                    v->unk28 = 1;
                }
                v->unk24 = (u16) (audioLevelToLinear((f32) v->unk28) * (f32) p->unk157C / 16.0f);
            }
            if (cmd & 0x10) {
                v->unk26 = p->buf[(u8) (p->rd & 0xFF)] >> 1;
                p->rd++;
                p->pos++;
            }
            if (cmd & 8) {
                ins = p->buf[(u8) (p->rd & 0xFF)];
                p->rd++;
                p->pos++;
                v->table = &p->bank->tables[ins];
                p->inst[i] = ins;
                if (v->unk27 == 1 && v->pvoice != NULL) {
                    knob = v->pvoice->knob;
                    v->pvoice->offset = 0x140;
                    param = allocateVoiceEvent();
                    if (param != NULL) {
                        param->delta = p->drvr->paramSamples;
                        param->type = 0xB;
                        param->data = 0;
                        param->moredata = v->pvoice->offset - 0x40;
                        knob->setParam(knob, 3, param);
                    }
                    param = allocateVoiceEvent();
                    if (param != NULL) {
                        param->delta = p->drvr->paramSamples + v->pvoice->offset;
                        param->type = 0xF;
                        param->next = 0;
                        knob->setParam(knob, 3, param);
                    }
                }
            }
            if (cmd & 4) {
                offs = p->buf[(u8) (p->rd & 0xFF)] << 8;
                p->rd++;
                p->pos++;
                v->table->base = p->bank->base[p->inst[i]] + offs;
                v->table->len = p->bank->len[p->inst[i]] - (v->table->base - p->bank->base[p->inst[i]]);
                if (v->unk27 == 1 && v->pvoice != NULL) {
                    knob = v->pvoice->knob;
                    v->pvoice->offset = 0x140;
                    param = allocateVoiceEvent();
                    if (param != NULL) {
                        param->delta = p->drvr->paramSamples;
                        param->type = 0xB;
                        param->data = 0;
                        param->moredata = v->pvoice->offset - 0x40;
                        knob->setParam(knob, 3, param);
                    }
                    param = allocateVoiceEvent();
                    if (param != NULL) {
                        param->delta = p->drvr->paramSamples + v->pvoice->offset;
                        param->type = 0xF;
                        param->next = 0;
                        knob->setParam(knob, 3, param);
                    }
                }
            }
            if (cmd & 2) {
                if (v->unk27 == 1 && v->pvoice != NULL) {
                    knob = v->pvoice->knob;
                    v->pvoice->offset = 0x140;
                    param = allocateVoiceEvent();
                    if (param != NULL) {
                        param->delta = p->drvr->paramSamples;
                        param->type = 0xB;
                        param->data = 0;
                        param->moredata = v->pvoice->offset - 0x40;
                        knob->setParam(knob, 3, param);
                    }
                    param = allocateVoiceEvent();
                    if (param != NULL) {
                        param->delta = p->drvr->paramSamples + v->pvoice->offset;
                        param->type = 0xF;
                        param->next = 0;
                        knob->setParam(knob, 3, param);
                    }
                }
                if (cmd & 4) {
                    if (p->drvr != NULL && v->table != NULL) {
                        alSynStartVoiceParams(p->drvr, v, v->table, v->pitch, v->unk24, v->unk26, 0, 0x64);
                    }
                } else {
                    alSynStartVoiceParams(p->drvr, v, v->table, v->pitch, v->unk24, v->unk26, 0, 1);
                }
                v->unk27 = 1;
            }
            if (v->unk27 != 0 && (cmd & 0x40) && !(cmd & 2)) {
                alSynSetPitch(p->drvr, v, v->pitch);
            }
            if (v->unk27 != 0 && (cmd & 0x20) && !(cmd & 2)) {
                v->unk24 = (u16) (audioLevelToLinear((f32) v->unk28) * (f32) p->unk157C / 16.0f);
                if (cmd & 4) {
                    queuePieceVoiceEvent(p->drvr, v, v->unk24, 0x64);
                } else {
                    queuePieceVoiceEvent(p->drvr, v, v->unk24, 1);
                }
            }
            if (v->unk27 != 0 && (cmd & 0x10) && !(cmd & 2)) {
                alSynSetPan(p->drvr, v, v->unk26);
            }
            if (cmd & 1) {
                cmd = p->buf[(u8) (p->rd & 0xFF)];
                p->rd++;
                p->pos++;
                if (cmd & 0x40) {
                    p->rate = 0x7735940 / (p->buf[(u8) (p->rd & 0xFF)] * 50);
                    p->rd++;
                    p->pos++;
                }
                if (cmd & 0x20) {
                    p->rd++;
                    p->pos++;
                }
            }
        }
    }
    return p->rate;
}

