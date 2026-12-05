#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_8009D948(void *arg0, u8 arg1) {
    s32 spC, sp8;
    register s32 a2;
    u8 sp3, sp2, sp1, sp0;

    a2 = *(s32 *)((s8 *)arg0 + 0x12C);
    sp3 = *(u8 *)((s8 *)*(s32 *)((s8 *)arg0 + 0x130) + arg1 * 0x1D0);
    sp2 = *(u8 *)((s8 *)*(s32 *)((s8 *)arg0 + 0x130) + arg1 * 0x1D0 + 1);
    sp1 = *(u8 *)((s8 *)*(s32 *)((s8 *)arg0 + 0x130) + arg1 * 0x1D0 + 2);
    sp0 = *(u8 *)((s8 *)*(s32 *)((s8 *)arg0 + 0x130) + arg1 * 0x1D0 + 3);


    spC = *(s16 *)((s8 *)a2 + sp3 * 8 * 0x10);
    spC += *(s16 *)(a2 + sp3 * 8 * 0x10 + 0x10);
    spC += *(s16 *)(a2 + sp2 * 8 * 0x10);
    spC += *(s16 *)(a2 + sp2 * 8 * 0x10 + 0x10);
    spC += *(s16 *)(a2 + sp1 * 8 * 0x10);
    spC += *(s16 *)(a2 + sp1 * 8 * 0x10 + 0x10);
    spC += *(s16 *)(a2 + sp0 * 8 * 0x10);
    spC += *(s16 *)(a2 + sp0 * 8 * 0x10 + 0x10);

    sp8 = *(s16 *)((s8 *)a2 + sp3 * 8 * 0x10 + 2);
    sp8 += *(s16 *)(a2 + sp3 * 8 * 0x10 + 0x12);
    sp8 += *(s16 *)(a2 + sp2 * 8 * 0x10 + 2);
    sp8 += *(s16 *)(a2 + sp2 * 8 * 0x10 + 0x12);
    sp8 += *(s16 *)(a2 + sp1 * 8 * 0x10 + 2);
    sp8 += *(s16 *)(a2 + sp1 * 8 * 0x10 + 0x12);
    sp8 += *(s16 *)(a2 + sp0 * 8 * 0x10 + 2);
    sp8 += *(s16 *)(a2 + sp0 * 8 * 0x10 + 0x12);

    spC = spC >> 3;
    sp8 = sp8 >> 3;
    *(f32 *)((s8 *)*(s32 *)((s8 *)arg0 + 0x130) + arg1 * 0x1D0 + 4) = (f32)spC;
    *(f32 *)((s8 *)*(s32 *)((s8 *)arg0 + 0x130) + arg1 * 0x1D0 + 8) = (f32)sp8;
    *(f32 *)((s8 *)*(s32 *)((s8 *)arg0 + 0x130) + arg1 * 0x1D0 + 0xC) = 0.0f;
}

