#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern void guAlignF(f32 *, s32, f32, f32, f32);
void func_800A3E0C(void *arg0, f32 arg1, f32 arg2, f32 arg3, s32 arg4) {
    f32 m[17];
    guAlignF(m, arg4, arg1, arg2, arg3);
    *(f32 *)((s8 *)arg0 + 0xC) = m[0];
    *(f32 *)((s8 *)arg0 + 0x1C) = m[4];
    *(f32 *)((s8 *)arg0 + 0x2C) = m[8];
    *(f32 *)((s8 *)arg0 + 0x10) = m[1];
    *(f32 *)((s8 *)arg0 + 0x20) = m[5];
    *(f32 *)((s8 *)arg0 + 0x30) = m[9];
    *(f32 *)((s8 *)arg0 + 0x14) = m[2];
    *(f32 *)((s8 *)arg0 + 0x24) = m[6];
    *(f32 *)((s8 *)arg0 + 0x34) = m[10];
}
