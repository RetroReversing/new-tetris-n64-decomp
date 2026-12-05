#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern s32 D_800CFEA4;
extern s32 D_800CFEA8;
extern u8 D_801109B0[];

void func_8004ABE8(void) {
    s32 temp_t2;

    D_800CFEA4 = D_800CFEA4 - 1;
    if (D_800CFEA4 < 0) {
        D_800CFEA4 = 0xF;
    }
    if (D_801109B0[D_800CFEA4] == 0xFF) {
        do {
            temp_t2 = temp_t2 + 1;
            if (temp_t2 >= 0x20) {
                D_800CFEA4 = 0xFF;
                D_800CFEA8 = 4;
                return;
            }
            D_800CFEA4 = D_800CFEA4 - 1;
            if (D_800CFEA4 < 0) {
                D_800CFEA4 = 0xF;
            }
        } while (D_801109B0[D_800CFEA4] == 0xFF);
    }
}

