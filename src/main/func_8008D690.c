#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
f32 func_8008D690(f32 arg0, s32 arg1, s16 arg2, u16 arg3) {
    f32 spC;
    f32 sp8;
    s32 sp4;

    arg1 = arg1 >> 3;
    if (arg1 == 0) return arg0;
    spC = ((f32)(arg2 << 16) + (f32)arg3) / 65536.0f;
    sp4 = 0;
    sp8 = 1.0f;
    do {
        if (arg1 & 1) sp8 *= spC;
        arg1 >>= 1;
        if (arg1 == 0) break;
        spC *= spC;
    } while (++sp4 < 32);
    arg0 *= sp8;
    return arg0;
}

