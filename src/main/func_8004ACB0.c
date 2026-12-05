#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern s32 D_800CFEA4;
extern s32 D_800CFEA8;
extern u8 D_801109B0[];

void func_8004ACB0(void) {
    s32 sp4;

    D_800CFEA4 = D_800CFEA4 + 1;
    sp4 = 0;
    if (D_800CFEA4 >= 0x10) {
        D_800CFEA4 = 0;
    }
    if (D_801109B0[D_800CFEA4] == 0xFF) {
        do {
            sp4 = sp4 + 1;
            if (sp4 >= 0x20) {
                D_800CFEA4 = 0xFF;
                D_800CFEA8 = 4;
                return;
            }
            D_800CFEA4 = D_800CFEA4 + 1;
            if (D_800CFEA4 >= 0x10) {
                D_800CFEA4 = 0;
            }
        } while (D_801109B0[D_800CFEA4] == 0xFF);
    }
}

