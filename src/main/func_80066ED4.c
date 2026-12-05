#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern s32 D_800D0110[];
s32 func_80066D0C(void *);

typedef struct { volatile u8 b0, b1; } V2;

s32 func_80066ED4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    register s32 table;

    table = D_800D0110[*(u8 *)((s8 *)arg0 + 0x13)];
    *(s8 *)((s8 *)arg0 + 0x11) += arg1;
    *(s8 *)((s8 *)arg0 + 0x12) += arg2;
    *(u8 *)((s8 *)arg0 + 0xA) = (*(u8 *)((s8 *)arg0 + 0xA) + arg3) & 3;
    *(V2 *)((s8 *)arg0 + 0xF) = ((V2 *)(table + 0xE))[*(u8 *)((s8 *)arg0 + 0xA)];
    if (func_80066D0C(arg0) == 0) {
        *(s8 *)((s8 *)arg0 + 0x11) -= arg1;
        *(s8 *)((s8 *)arg0 + 0x12) -= arg2;
        *(u8 *)((s8 *)arg0 + 0xA) = (*(u8 *)((s8 *)arg0 + 0xA) - arg3) & 3;
        *(V2 *)((s8 *)arg0 + 0xF) = ((V2 *)(table + 0xE))[*(u8 *)((s8 *)arg0 + 0xA)];
        return 0;
    }
    return 1;
}

