#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { s32 unk0; s32 delta; s16 type; s32 data; s32 moredata; } Param_8A80C;
typedef struct Filter_8A80C { s32 unk0; s32 unk4; s32 (*setParam)(struct Filter_8A80C *, s32, void *); } Filter_8A80C;
typedef struct { u8 pad0[0xC]; Filter_8A80C *channelKnob; u8 pad10[0xC8]; s32 offset; } PVoice_8A80C;
typedef struct { s32 base; s32 len; u8 pad8[0xC]; } Wave_8A80C;
typedef struct {
    u8 pad0[8];
    PVoice_8A80C *pvoice;
    u8 padC[0x10];
    Wave_8A80C *wave;
    f32 pitch;
    s16 vol;
    s8 pan;
    u8 state;
    s32 unk28;
} Voice_8A80C;
typedef struct { Wave_8A80C waves[66]; s32 start[66]; s32 end[66]; } Bank_8A80C;
typedef struct { u8 pad0[0x1C]; s32 paramSamples; } Synth_8A80C;
typedef struct { u8 mode; u8 vol; u8 useVol; } Ctl_8A80C;
typedef struct {
    Ctl_8A80C *ctl;
    s32 unk4;
    u8 *cur;
    u8 *end;
    u8 *loop;
    u8 restart;
    s32 len;
    u8 map[8];
} Track_8A80C;
typedef struct {
    u8 pad0[0x14];
    Synth_8A80C *drvr;
    Bank_8A80C *bank;
    Voice_8A80C *voices;
    s32 active[0x1A];
    s32 state;
    u32 count;
    s32 unk90[16];
    s32 prog[16];
    Track_8A80C tracks[16];
    s32 unk350;
    u8 stop[16];
} Seq_8A80C;
typedef struct { s16 type; Seq_8A80C *seq; } Msg_8A80C;

extern s32 osRecvMesg();
extern s32 osSendMesg();
extern s32 alSynStopVoice();
extern s32 alSynSetPan();
extern s32 alSynSetPitch(void *, void *, f32);
extern s32 alSynStartVoiceParams(void *, void *, void *, f32, s16, s32, s32, s32);
extern s32 updateTimedPieceMoveEvents();
extern f32 calculateAudioPitch();
extern u32 decodeSignedBigEndian16();
extern s32 queuePieceVoiceEvent();
extern Param_8A80C *allocateVoiceEvent();
extern s32 debugPrint();
extern s32 D_800D3940;
extern s32 D_800D3B40[];
extern u8 D_800D3B98[];
extern u8 D_800D3BA0;
extern char D_800DF990[];
extern char D_800DF9B0[];
extern u16 audioVolumeTable[];
extern char D_80128D18[];
extern char D_80128D50[];
extern u8 D_80128DE0[];

/**
 * Handles sequence player messages and decodes active tracks into voice pitch, volume, pan, sample,
 * start, and stop updates. Returns the current audio rate.
 */
s32 func_8008A80C(void *arg0) {
    Voice_8A80C *voice;
    u32 value;
    u8 shift;
    u8 i;
    u8 flags;
    u8 prog;
    Param_8A80C *update;
    Filter_8A80C *f;
    Seq_8A80C *seq;
    Seq_8A80C *mseq;
    Msg_8A80C *msg;
    u8 *cur;
    u8 vol;

    seq = arg0;
    if (osRecvMesg(D_80128D50, &msg, 0) == 0) {
        mseq = msg->seq;
        switch (msg->type) {
        case 0:
            for (i = 0; i < mseq->count; i++) {
                voice = &mseq->voices[i];
                if (voice->state != 0) {
                    voice->state = 0;
                    alSynStopVoice(mseq->drvr, voice);
                }
            }
            mseq->state = 3;
            osSendMesg(D_80128D18, 0, 0);
            msg->type = 0;
            return D_800D3940;
        case 1:
            mseq->state = 1;
            msg->type = 0;
            osSendMesg(D_80128D18, 0, 0);
            break;
        default:
            msg->type = 0;
            break;
        }
    }
    if (seq->state == 3) {
        return D_800D3940;
    }
    if (seq->state == 1) {
        updateTimedPieceMoveEvents();
        for (i = 0; i < seq->count; i++) {
            voice = &seq->voices[i];
            if (seq->tracks[i >> 1].restart != 0) {
                D_800D3B98[i >> 1] = 0;
                seq->tracks[i >> 1].restart = 0;
                seq->tracks[i >> 1].cur = seq->tracks[i >> 1].end - seq->tracks[i >> 1].len;
                voice = &seq->voices[i >> 1];
                if (voice->state != 0) {
                    if (voice->pvoice != NULL) {
                        f = voice->pvoice->channelKnob;
                        voice->pvoice->offset = 0x240;
                        update = allocateVoiceEvent();
                        if (update != NULL) {
                            update->delta = seq->drvr->paramSamples;
                            update->type = 0xB;
                            update->data = 0;
                            update->moredata = voice->pvoice->offset - 0x40;
                            (*f->setParam)(f, 3, update);
                        }
                        update = allocateVoiceEvent();
                        if (update != NULL) {
                            update->delta = seq->drvr->paramSamples + voice->pvoice->offset;
                            update->type = 0xF;
                            update->unk0 = 0;
                            (*f->setParam)(f, 3, update);
                        }
                    }
                    alSynStopVoice(seq->drvr, voice);
                    voice->state = 0;
                }
            }
            if (seq->stop[i] != 0) {
                D_800D3B98[i >> 1] = 0;
                if (seq->stop[i] != 2) {
                    D_80128DE0[i >> 1] = 0xFF;
                }
                seq->stop[i] = 0;
                if (voice->state == 1) {
                    if (voice->pvoice != NULL) {
                        f = voice->pvoice->channelKnob;
                        voice->pvoice->offset = 0x240;
                        update = allocateVoiceEvent();
                        if (update != NULL) {
                            update->delta = seq->drvr->paramSamples;
                            update->type = 0xB;
                            update->data = 0;
                            update->moredata = voice->pvoice->offset - 0x40;
                            (*f->setParam)(f, 3, update);
                        }
                        update = allocateVoiceEvent();
                        if (update != NULL) {
                            update->delta = seq->drvr->paramSamples + voice->pvoice->offset;
                            update->type = 0xF;
                            update->unk0 = 0;
                            (*f->setParam)(f, 3, update);
                        }
                    }
                    alSynStopVoice(seq->drvr, voice);
                    voice->state = 0;
                } else {
                    if (seq->drvr != NULL && voice->wave != NULL) {
                        alSynStartVoiceParams(seq->drvr, voice, voice->wave, 0.0f, 0, 0, 0, 0x64);
                    }
                    if (voice->pvoice != NULL) {
                        f = voice->pvoice->channelKnob;
                        voice->pvoice->offset = 0x240;
                        update = allocateVoiceEvent();
                        if (update != NULL) {
                            update->delta = seq->drvr->paramSamples;
                            update->type = 0xB;
                            update->data = 0;
                            update->moredata = voice->pvoice->offset - 0x40;
                            (*f->setParam)(f, 3, update);
                        }
                        update = allocateVoiceEvent();
                        if (update != NULL) {
                            update->delta = seq->drvr->paramSamples + voice->pvoice->offset;
                            update->type = 0xF;
                            update->unk0 = 0;
                            (*f->setParam)(f, 3, update);
                        }
                    }
                    alSynStopVoice(seq->drvr, voice);
                    voice->state = 0;
                }
            }
        }
        for (D_800D3BA0 = 0; D_800D3BA0 < (seq->count >> 1); D_800D3BA0++) {
            cur = seq->tracks[D_800D3BA0].cur;
            if (seq->active[D_800D3BA0] != 0 && cur != NULL) {
                if (seq->tracks[D_800D3BA0].ctl->mode == 3) {
                    seq->tracks[D_800D3BA0].ctl->mode = 0;
                    debugPrint(D_800DF990);
                }
                for (i = 0; i < 2; i++) {
                    voice = &seq->voices[i + D_800D3BA0 * 2];
                    if (D_800D3B98[D_800D3BA0] != 0) {
                        D_800D3B98[D_800D3BA0]--;
                    } else if (seq->tracks[D_800D3BA0].cur >= seq->tracks[D_800D3BA0].end) {
                        D_80128DE0[D_800D3BA0] = 0xFF;
                        voice->state = 0;
                        D_800D3B98[D_800D3BA0] = 0;
                        seq->active[D_800D3BA0] = 0;
                        seq->stop[D_800D3BA0 * 2] = 1;
                        seq->stop[D_800D3BA0 * 2 + 1] = 1;
                    } else {
                        flags = *seq->tracks[D_800D3BA0].cur++;
                        if (flags & 0x80) {
                            D_800D3B98[D_800D3BA0] = flags & 0x7F;
                        } else {
                            if (flags & 0x40) {
                                value = decodeSignedBigEndian16(seq->tracks[D_800D3BA0].cur);
                                seq->tracks[D_800D3BA0].cur += 2;
                                value &= 0xFFFF;
                                shift = value >> 14;
                                value &= 0x3FFF;
                                value = D_800D3B40[shift] + (value << shift);
                                voice->pitch = calculateAudioPitch(value);
                            }
                            if (flags & 0x20) {
                                vol = *seq->tracks[D_800D3BA0].cur++;
                                if (seq->tracks[D_800D3BA0].ctl->useVol != 0) {
                                    voice->vol = audioVolumeTable[seq->tracks[D_800D3BA0].ctl->vol];
                                } else {
                                    voice->vol = audioVolumeTable[vol];
                                }
                            }
                            if (flags & 0x10) {
                                voice->pan = *seq->tracks[D_800D3BA0].cur >> 1;
                                seq->tracks[D_800D3BA0].cur++;
                            }
                            if (flags & 8) {
                                prog = *seq->tracks[D_800D3BA0].cur++;
                                voice->wave = &seq->bank->waves[seq->tracks[D_800D3BA0].map[prog]];
                                seq->prog[i + D_800D3BA0 * 2] = prog;
                                if (voice->state == 1) {
                                    if (voice->pvoice != NULL) {
                                        f = voice->pvoice->channelKnob;
                                        voice->pvoice->offset = 0x240;
                                        update = allocateVoiceEvent();
                                        if (update != NULL) {
                                            update->delta = seq->drvr->paramSamples;
                                            update->type = 0xB;
                                            update->data = 0;
                                            update->moredata = voice->pvoice->offset - 0x40;
                                            (*f->setParam)(f, 3, update);
                                        }
                                        update = allocateVoiceEvent();
                                        if (update != NULL) {
                                            update->delta = seq->drvr->paramSamples + voice->pvoice->offset;
                                            update->type = 0xF;
                                            update->unk0 = 0;
                                            (*f->setParam)(f, 3, update);
                                        }
                                    }
                                }
                            }
                            if (flags & 4) {
                                voice->wave->base = seq->bank->start[seq->tracks[D_800D3BA0].map[seq->prog[i + D_800D3BA0 * 2]]] + (*seq->tracks[D_800D3BA0].cur << 8);
                                seq->tracks[D_800D3BA0].cur++;
                                voice->wave->len = seq->bank->end[seq->tracks[D_800D3BA0].map[seq->prog[i + D_800D3BA0 * 2]]] - (voice->wave->base - seq->bank->start[seq->tracks[D_800D3BA0].map[seq->prog[i + D_800D3BA0 * 2]]]);
                            } else if (flags & 2) {
                                voice->wave->base = seq->bank->start[seq->tracks[D_800D3BA0].map[seq->prog[i + D_800D3BA0 * 2]]];
                                voice->wave->len = seq->bank->end[seq->tracks[D_800D3BA0].map[seq->prog[i + D_800D3BA0 * 2]]];
                            }
                            if (flags & 2) {
                                if (voice->state == 1) {
                                    if (voice->pvoice != NULL) {
                                        f = voice->pvoice->channelKnob;
                                        voice->pvoice->offset = 0x240;
                                        update = allocateVoiceEvent();
                                        if (update != NULL) {
                                            update->delta = seq->drvr->paramSamples;
                                            update->type = 0xB;
                                            update->data = 0;
                                            update->moredata = voice->pvoice->offset - 0x40;
                                            (*f->setParam)(f, 3, update);
                                        }
                                        update = allocateVoiceEvent();
                                        if (update != NULL) {
                                            update->delta = seq->drvr->paramSamples + voice->pvoice->offset;
                                            update->type = 0xF;
                                            update->unk0 = 0;
                                            (*f->setParam)(f, 3, update);
                                        }
                                    }
                                }
                                if (seq->drvr != NULL && voice->wave != NULL) {
                                    alSynStartVoiceParams(seq->drvr, voice, voice->wave, voice->pitch, voice->vol, voice->pan, 0, 0x1F4);
                                }
                                voice->state = 1;
                            }
                            if (voice->state != 0 && (flags & 0x40) && !(flags & 2)) {
                                alSynSetPitch(seq->drvr, voice, voice->pitch);
                            }
                            if (voice->state != 0 && (flags & 0x20) && !(flags & 2)) {
                                queuePieceVoiceEvent(seq->drvr, voice, voice->vol, 0x1F4);
                            }
                            if (voice->state != 0 && (flags & 0x10) && !(flags & 2)) {
                                alSynSetPan(seq->drvr, voice, voice->pan);
                            }
                            if (voice->state != 0 && seq->tracks[D_800D3BA0].ctl->useVol != 0) {
                                voice->vol = audioVolumeTable[seq->tracks[D_800D3BA0].ctl->vol];
                                queuePieceVoiceEvent(seq->drvr, voice, voice->vol, 0x1F4);
                            }
                            if (flags & 1) {
                                flags = *seq->tracks[D_800D3BA0].cur++;
                                if (flags & 0x40) {
                                    if (*seq->tracks[D_800D3BA0].cur != 0) {
                                        D_800D3940 = 0x7735940 / (*seq->tracks[D_800D3BA0].cur * 50);
                                        seq->tracks[D_800D3BA0].cur++;
                                    } else {
                                        debugPrint(D_800DF9B0);
                                        seq->tracks[D_800D3BA0].cur++;
                                    }
                                }
                                if (flags & 0x20) {
                                    flags = *seq->tracks[D_800D3BA0].cur++;
                                    if (seq->tracks[D_800D3BA0].ctl->mode == 1) {
                                        if (flags == 1) {
                                            seq->tracks[D_800D3BA0].loop = seq->tracks[D_800D3BA0].cur;
                                        }
                                        if (flags == 2) {
                                            seq->tracks[D_800D3BA0].cur = seq->tracks[D_800D3BA0].loop;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return D_800D3940;
}

