#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern u8 D_800D2CD0[];
extern s16 D_800D2D70;

s32 func_80077E18(s32 *arg0, u8 *arg1) {
    s32 sp4;
    s32 sp0;

    if (*arg0 == 0) {
        return 0;
    }
    sp4 = 0;
    sp0 = 0;
    if (*arg1 != 0) {
        do {
            sp0 += (*(s16 *)((u8 *)arg0 + D_800D2CD0[arg1[sp4]] * 2 + 4) << 0xC) / (s16)D_800D2D70;
            sp4 += 1;
        } while (arg1[sp4] != 0);
    }
    return sp0;
}

