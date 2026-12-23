#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Awords;
typedef union { Awords words; long long force; } AcmdT;
typedef struct EnvFilter { struct EnvFilter *source; AcmdT *(*handler)(void *, s16 *, s32, s32, AcmdT *); s32 setParam; s16 inp; s16 outp; s32 type; } EnvFilter;
typedef struct { EnvFilter filter; void *state; s16 pan; s16 volume; s16 cvolL; s16 cvolR; s16 dryamt; s16 wetamt; u16 lratl; s16 lratm; s16 ltgt; u16 rratl; s16 rratm; s16 rtgt; s32 delta; s32 segEnd; s32 first; } EnvMixer;
s16 calculateEnvelopeRate(f64, f64, s32, u16 *);
s32 osVirtualToPhysical(void *);
extern s16 D_800D3BB0[];
#define SH(v, s, w) ((unsigned int) (((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#define aSetBuffer(pkt, f, i, o, c) { AcmdT *_a = (AcmdT *)pkt; _a->words.w0 = SH(8, 24, 8) | SH(f, 16, 8) | SH(i, 0, 16); _a->words.w1 = SH(o, 16, 16) | SH(c, 0, 16); }
#define aSetVolume(pkt, f, v, t, r) { AcmdT *_a = (AcmdT *)pkt; _a->words.w0 = SH(9, 24, 8) | SH(f, 16, 16) | SH(v, 0, 16); _a->words.w1 = SH(t, 16, 16) | SH(r, 0, 16); }
#define aEnvMixer(pkt, f, s) { AcmdT *_a = (AcmdT *)pkt; _a->words.w0 = SH(3, 24, 8) | SH(f, 16, 8); _a->words.w1 = (unsigned int)(s); }
/** Builds audio buffer and envelope-mixer commands for a sample block, then advances the input sample pointer. */
AcmdT *func_8008CD1C(void *mixerFilter, s16 *inputSamples, s16 *outputSamples, s32 sampleCount, s32 offsetSamples, AcmdT *commandList)
{
    AcmdT *nextCommand = commandList;
    EnvMixer *e = (EnvMixer *)mixerFilter;
    EnvFilter *source = e->filter.source;
    if (!sampleCount)
        return commandList;
    nextCommand = (*source->handler)(source, inputSamples, sampleCount, offsetSamples, commandList);
    aSetBuffer(nextCommand++, 0, *inputSamples, *outputSamples + 0x440, sampleCount<<1);
    aSetBuffer(nextCommand++, 8, *outputSamples + 0x580, *outputSamples + 0x6C0, *outputSamples + 0x800);
    if (e->first) {
        e->first = 0;
        e->ltgt = (e->volume * D_800D3BB0[e->pan]) >> 15;
        e->lratm = calculateEnvelopeRate((f64)e->cvolL, (f64)e->ltgt, e->segEnd, &(e->lratl));
        e->rtgt = (e->volume * D_800D3BB0[128 - e->pan - 1]) >> 15;
        e->rratm = calculateEnvelopeRate((f64)e->cvolR, (f64)e->rtgt, e->segEnd, &(e->rratl));
        aSetVolume(nextCommand++, 6, e->cvolL, 0, 0);
        aSetVolume(nextCommand++, 4, e->cvolR, 0, 0);
        aSetVolume(nextCommand++, 2, e->ltgt, e->lratm, e->lratl);
        aSetVolume(nextCommand++, 0, e->rtgt, e->rratm, e->rratl);
        aSetVolume(nextCommand++, 8, e->dryamt, 0, e->wetamt);
        aEnvMixer(nextCommand++, 9, osVirtualToPhysical(e->state));
    } else
        aEnvMixer(nextCommand++, 8, osVirtualToPhysical(e->state));
    *inputSamples += (sampleCount<<1);
    return nextCommand;
}
