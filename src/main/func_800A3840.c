#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
u32 func_800A37F0(u32);
s32 func_800A3840(u8 arg0, s32 arg1, s32 arg2) {
    if (arg1 == arg2) return arg1;
    if (arg2 < arg1) {
        s32 tmp = arg1;
        arg1 = arg2;
        arg2 = tmp;
    }
    return (func_800A37F0(arg0) % (u32)(arg2 - arg1 + 1)) + arg1;
}

