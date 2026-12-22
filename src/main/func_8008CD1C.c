#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Awords;
typedef union { Awords words; long long force; } AcmdT;
typedef struct EnvFilter { struct EnvFilter *source; AcmdT *(*handler)(void *, s16 *, s32, s32, AcmdT *); s32 setParam; s16 inp; s16 outp; s32 type; } EnvFilter;
typedef struct { EnvFilter filter; void *state; s16 pan; s16 volume; s16 cvolL; s16 cvolR; s16 dryamt; s16 wetamt; u16 lratl; s16 lratm; s16 ltgt; u16 rratl; s16 rratm; s16 rtgt; s32 delta; s32 segEnd; s32 first; } EnvMixer;
s16 func_8008D2C0(f64, f64, s32, u16 *);
s32 osVirtualToPhysical(void *);
extern s16 D_800D3BB0[];
#define SH(v, s, w) ((unsigned int) (((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#define aSetBuffer(pkt, f, i, o, c) { AcmdT *_a = (AcmdT *)pkt; _a->words.w0 = SH(8, 24, 8) | SH(f, 16, 8) | SH(i, 0, 16); _a->words.w1 = SH(o, 16, 16) | SH(c, 0, 16); }
#define aSetVolume(pkt, f, v, t, r) { AcmdT *_a = (AcmdT *)pkt; _a->words.w0 = SH(9, 24, 8) | SH(f, 16, 16) | SH(v, 0, 16); _a->words.w1 = SH(t, 16, 16) | SH(r, 0, 16); }
#define aEnvMixer(pkt, f, s) { AcmdT *_a = (AcmdT *)pkt; _a->words.w0 = SH(3, 24, 8) | SH(f, 16, 8); _a->words.w1 = (unsigned int)(s); }
AcmdT *func_8008CD1C(void *filter, s16 *inp, s16 *outp, s32 outCount, s32 sampleOffset, AcmdT *p)
{
    AcmdT *ptr = p;
    EnvMixer *e = (EnvMixer *)filter;
    EnvFilter *source = e->filter.source;
    if (!outCount)
        return p;
    ptr = (*source->handler)(source, inp, outCount, sampleOffset, p);
    aSetBuffer(ptr++, 0, *inp, *outp + 0x440, outCount<<1);
    aSetBuffer(ptr++, 8, *outp + 0x580, *outp + 0x6C0, *outp + 0x800);
    if (e->first) {
        e->first = 0;
        e->ltgt = (e->volume * D_800D3BB0[e->pan]) >> 15;
        e->lratm = func_8008D2C0((f64)e->cvolL, (f64)e->ltgt, e->segEnd, &(e->lratl));
        e->rtgt = (e->volume * D_800D3BB0[128 - e->pan - 1]) >> 15;
        e->rratm = func_8008D2C0((f64)e->cvolR, (f64)e->rtgt, e->segEnd, &(e->rratl));
        aSetVolume(ptr++, 6, e->cvolL, 0, 0);
        aSetVolume(ptr++, 4, e->cvolR, 0, 0);
        aSetVolume(ptr++, 2, e->ltgt, e->lratm, e->lratl);
        aSetVolume(ptr++, 0, e->rtgt, e->rratm, e->rratl);
        aSetVolume(ptr++, 8, e->dryamt, 0, e->wetamt);
        aEnvMixer(ptr++, 9, osVirtualToPhysical(e->state));
    } else
        aEnvMixer(ptr++, 8, osVirtualToPhysical(e->state));
    *inp += (outCount<<1);
    return ptr;
}

