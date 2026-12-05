#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern u8 *D_8011FBD0;

s32 func_8006DDD0(s32 arg0) {
    register u8 **var_a1;
    register s32 var_a2;

    if (arg0 <= 0) {
        return 0;
    }
    var_a1 = (u8 **)(0 + D_8011FBD0 + arg0 * 0xA * 4);
    var_a2 = arg0 * 0xA;
    do {
        if ((*var_a1)[1] != 7) {
            return 1;
        }
        var_a1--;
    } while (--var_a2 != 0);
    return 0;
}

