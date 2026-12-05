#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
u32 func_80081F0C(s32, u32, void *, s32 *, s32);    /* extern */

typedef union {
    u32 w;
    struct { u8 b0, b1, b2, b3; } b;
} U32B;

s32 func_800825B0(s32 arg0, u32 arg1, u8 *arg2, s32 *arg3, s32 arg4) {
    u8 *sp2C;
    U32B sp28;
    u8 *sp24;
    u32 sp20;

    sp2C = arg2;
    if (arg1 < 0xEU) {
        sp28.w = arg1;
    } else {
        sp28.w = func_80081F0C(arg0, arg1, sp2C, arg3, arg4);
        sp2C += *arg3;
    }
    if (sp28.w != 0) {
        sp24 = (u8 *) ((arg0 + arg1) - sp28.w);
        if ((sp2C == arg2) && (sp28.w < 0xEFU)) {
            *sp2C++ = (u8) (sp28.w + 0x11);
        } else if (sp28.w < 4U) {
            sp2C[-2] |= sp28.b.b3;
        } else if (sp28.w < 0x13U) {
            *sp2C++ = (u8) (sp28.w - 3);
        } else {
            sp20 = sp28.w - 0x12;
            *sp2C++ = 0;
            while (sp20 >= 0x100U) {
                sp20 -= 0xFF;
                *sp2C++ = 0;
            }
            *sp2C++ = (u8) sp20;
        }
        do {
            *sp2C++ = *sp24++;
        } while (--sp28.w != 0);
    }
    *sp2C++ = 0x11;
    *sp2C++ = 0;
    *sp2C++ = 0;
    *arg3 = sp2C - arg2;
    return 0;
}

