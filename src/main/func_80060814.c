#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern u32 D_8011FA70;

u32 func_80060814(void) {
    register s32 var_a0;
    register s32 var_a1;

    D_8011FA70 = D_8011FA70 + 1;
    var_a0 = 0;
    for (var_a1 = 0; var_a1 < 0x20; var_a1++) {
        D_8011FA70 = ((D_8011FA70 << 3) | ((D_8011FA70 >> 29) & 7)) ^ 0x80500000;
        var_a0 |= (D_8011FA70 & 1) << var_a1;
    }
    D_8011FA70 = var_a0;
    return var_a0;
}

