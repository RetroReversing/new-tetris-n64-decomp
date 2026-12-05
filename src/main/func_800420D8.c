#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_800420D8(s16 arg0, s16 arg1, u8 arg2, s32 arg3) {
    register s32 var_s0;
    switch (arg2) {
    case 0:
    case 1:
    case 2:
        if (arg0 < arg1) {
            arg3 = -1;
        } else if (arg1 < arg0) {
            arg3 = 1;
        } else {
            arg3 = 0;
        }
        break;
    case 3:
        if (arg1 < arg0) {
            arg3 = -1;
        } else if (arg0 < arg1) {
            arg3 = 1;
        } else {
            arg3 = 0;
        }
        break;
    default:
        break;
    }
    return arg3;
}

