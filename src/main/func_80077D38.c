#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern u8 D_800D2CD0[];

s32 func_80077D38(s32 *arg0, u8 arg1) {
    s32 sp4;
    s32 sp0;

    if (*arg0 == 0) {
        return 0;
    }
    sp4 = 0;
    sp0 = 0;
    sp0 = ((s16 *)arg0)[D_800D2CD0[arg1] + 2];
    sp4 = 1;
    return sp0;
}

