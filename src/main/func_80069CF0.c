#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern void **D_8011FBD0;

s32 func_80069CF0(s32 arg0, s32 arg1, s32 var_a2, void **var_a3) {
    volatile u16 pad;
    var_a3 = D_8011FBD0 + 1 + (arg1 * 0xA);
    for (var_a2 = 0; var_a2 < 0xA; var_a2++) {
        if (*(u8 *)((u8 *)*var_a3 + 1) == 7) {
            return 0;
        }
        var_a3 += 1;
    }
    return 1;
}

