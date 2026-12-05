#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { s16 f0; s16 f2; } Pair;

void func_8007104C(s16 *arg0, s16 arg1, s16 arg2);
extern char D_800D04C0[];
extern char D_800D04E0[];

void func_80066048(s16 *arg0, register s32 arg1, s32 arg2, u8 arg3) {
    Pair sp24;

    switch (arg1) {
    case 1:
        sp24 = *(Pair *)((arg3 * 4) + D_800D04C0);
        func_8007104C(arg0, sp24.f0 * 4, sp24.f2 * 4);
        break;
    case 2:
        sp24 = *(Pair *)((arg3 * 8) + (arg2 * 4) + D_800D04E0);
        func_8007104C(arg0, sp24.f0 * 4, sp24.f2 * 4);
        break;
    case 3:
    case 4:
        arg0[0] = 0x800;
        arg0[1] = -0x240;
        break;
    }
}

