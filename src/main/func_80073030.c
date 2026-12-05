#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_80073014(s32, u32);
extern u8 D_8011EF21;
extern s32 *D_8011FC70;
extern void *D_8011FC80;

void func_80073030(u32 arg0) {
    register u8 *temp_s0 = D_8011FC80;
    register s32 temp_s1;
    if (temp_s0[0] == 0) return;
    if (temp_s0[0x1D] == 0xFF) return;
    if (arg0 == 0) return;
    if (temp_s0[0x1D] == D_8011EF21) return;
    if (temp_s0[0x1C] > arg0) {
        temp_s0[0x1C] = temp_s0[0x1C] - arg0;
        arg0 = 0;
    } else {
        arg0 -= temp_s0[0x1C];
        temp_s0[0x1C] = 0;
    }
    if (arg0 != 0) {
        temp_s1 = temp_s0[0x1D] * 0x24 + *D_8011FC70;
        func_80073014(temp_s1, arg0);
    }
}

