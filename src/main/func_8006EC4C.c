#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern u8 *D_8011FBF0;
s32 func_8006EA40(u8 *);

void func_8006EC4C(void) {
    register u8 *temp_s0;
    register u8 *var_s1;
    register s32 var_s2;

    temp_s0 = D_8011FBF0;
    var_s2 = temp_s0[5];
    var_s1 = *(u8 **)temp_s0;
    if (var_s2 != 0) {
        do {
            if (*var_s1 == 0) {
                var_s1 += 0x160;
            } else {
                func_8006EA40(var_s1);
                var_s1 += 0x160;
                var_s2 -= 1;
            }
        } while (var_s2 != 0);
    }
}

