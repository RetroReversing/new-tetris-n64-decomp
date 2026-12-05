#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern f64 D_800DDFE0;
extern f64 D_800DDFE8;
f32 func_800B7B40(f32);
f32 func_800B81D0(f32);

void func_8007D510(void *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    s32 sp34;
    u8 *sp30;
    f32 temp_f16;
    f32 sp28;
    f32 sp24;
    f32 sp20;
    f32 sp1C;

    sp30 = (*(u8 **)((s8 *)arg0 + 0xC4));
    temp_f16 = (f32)(1.0 / (f64)(*(s32 *)((s8 *)arg0 + 0xC0)));
    sp28 = 0.0f;
    sp24 = (f32)((f64)arg1 * D_800DDFE0 * (f64)temp_f16);
    sp1C = 1.0f;
    for (sp34 = 0; sp34 < *(s32 *)((s8 *)arg0 + 0xC0); sp34++, sp30 += 0x28, sp28 += sp24) {
        sp20 = (f32)(((f64)func_800B7B40(sp28 * arg3) + 1.0) * (f64)arg5);
        *(f32 *)((s8 *)sp30 + 4) = func_800B81D0(sp28 + arg4) * arg2;
        *(f32 *)((s8 *)sp30 + 0xC) = sp20;
        *(f32 *)((s8 *)sp30 + 8) = func_800B7B40(sp28 + arg4) * arg2;
        arg2 = (f32)((f64)arg2 * D_800DDFE8);
    }
}

