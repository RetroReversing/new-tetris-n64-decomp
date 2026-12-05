#include "decompdecomp_sync_b63d8b737a7a7172e80c.h"
#line 1 "func.c"
typedef struct S_800B3978 {
    u8 f0, f1, f2, f3, f4, f5;
    u8 rest[0x21];
} S_800B3978;
extern s32 __osContAddressCrc(s32, u8 *);

void func_800B3978(s32 arg0, u8 *arg1) {
    u8 *v1 = arg1;
    S_800B3978 sp24;
    s32 i;

    sp24.f0 = 0xFF;
    sp24.f1 = 0x23;
    sp24.f2 = 1;
    sp24.f3 = 3;
    sp24.f4 = 0xC0;
    sp24.f5 = __osContAddressCrc(0x600, arg1) | 0xC000;

    if (arg0 != 0) {
        for (i = 0; i < arg0; i++) {
            *v1++ = 0;
        }
    }
    *(S_800B3978 *)v1 = sp24;
    v1 += 0x27;
    *v1 = 0xFE;
}

