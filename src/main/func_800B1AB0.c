#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_800B3BFC();
extern u16 D_800D9190;
extern s32 D_800D9194;
extern u8 D_800E1340[];
extern u8 D_800E138C[];
extern u8 D_800E13A0[];

void func_800B1AB0(u16 arg0) {
    if (arg0 <= 0 || arg0 >= 5) {
        func_800B3BFC(D_800E1340, arg0);
        func_800B3BFC(D_800E138C);
        return;
    }
    D_800D9190 = arg0;
    switch (D_800D9190) {
    case 1:
        D_800D9194 = 3;
        break;
    case 2:
    case 3:
    case 4:
        D_800D9194 = 0;
        break;
    default:
        func_800B3BFC(D_800E13A0);
        break;
    }
}

