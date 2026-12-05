#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern u8 D_800D2CD0[];

s16 func_8007802C(s32 arg0, u8 arg1) {
    if (arg1 >= 0x61 && arg1 < 0x7B) {
        arg1 = arg1 - 0x20;
    }
    if (arg1 < 0x20 || arg1 >= 0x60) {
        return 0;
    }
    return ((s16 *)((s8 *)arg0 + 4))[D_800D2CD0[arg1]];
}

