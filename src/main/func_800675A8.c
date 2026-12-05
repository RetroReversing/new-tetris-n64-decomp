#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_80066C10(s32, s32);
extern s32 D_8011FB70;

void func_800675A8(void) {
    register s32 temp_s0;
    register s32 var_s1;
    temp_s0 = D_8011FB70;
    var_s1 = 0;
    if (0 < 4) {
        for (; var_s1 < 4; var_s1++) {
            func_80066C10(var_s1, 0x15 + temp_s0 + var_s1 * 2);
        }
    }
}

