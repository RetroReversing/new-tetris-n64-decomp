#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern u8 *D_8011FB80;
s32 func_800683E4(void *, u8);
void func_80070D00(u16);
void func_80070D30(u8);

void func_80068940(void) {
    register u8 *temp_s0;
    register s32 var_s1;
    temp_s0 = D_8011FB80;
    var_s1 = 0;
    if (0 < 4) {
        for (; var_s1 < 4; var_s1++) {
            func_800683E4(0x78 + temp_s0 + var_s1 * 0xA28, *(u8 *)(temp_s0 + 0x291A));
        }
    }
    func_80070D00(0x100);
    func_80070D30(0xFF);
}

