#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern s32 D_800DA748;
extern s32 D_A4500010;
extern s32 D_A4500014;

s32 func_800B8590(s32 arg0) {
    s32 *p10 = (s32 *)0xA4500010;
    s32 *p14 = (s32 *)0xA4500014;
    f32 var_ft3;
    s32 temp_ft2;
    u8 var_a0;
    u32 temp_lo;
    f32 q;

    var_ft3 = (f32) (u32) arg0;
    q = ((f32) D_800DA748 / var_ft3) + 0.5f;
    temp_ft2 = (u32) q;
    if ((u32) temp_ft2 < 0x84U) {
        return -1;
    }
    temp_lo = (u32) temp_ft2 / 66U;
    var_a0 = temp_lo;
    if (var_a0 >= 0x11) {
        var_a0 = 0x10;
    }
    *p10 = temp_ft2 - 1;
    *p14 = var_a0 - 1;
    return D_800DA748 / temp_ft2;
}

