#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern f32 D_800DDFC8;
extern f64 D_800DDFD0;
extern f64 D_800DDFD8;

void func_8007D458(void *arg0) {
    s32 spC;
    f32 sp8;
    u8 *sp4;
    *(s32 *)((s8 *)arg0 + 0x118) = 1;
    sp4 = *(u8 **)((s8 *)arg0 + 0xC4);
    sp8 = D_800DDFC8;
    spC = 0;
    if (*(s32 *)((s8 *)arg0 + 0xC0) > 0) {
        __repair_rows: {
            *(s32 *)((s8 *)sp4 + 0x1C) = spC;
            *(f32 *)sp4 = (f32)((f64)sp8 + D_800DDFD0);
            spC++, sp4 += 0x28;
            sp8 = (f32)((f64)sp8 * D_800DDFD8);
        }
if (spC < *(s32 *)((s8 *)arg0 + 0xC0)) goto __repair_rows;
    }
}

