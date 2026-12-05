#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void *func_8007E03C(s32);
extern u8 *D_8011FBF0;

void func_8006EE34(s32 arg0, s32 arg1) {
    register u8 *temp_s0;
    register s32 var_s1;
    register u8 *var_s2;

    temp_s0 = D_8011FBF0;
    *((s32 *)(temp_s0 + 8)) = arg1;
    temp_s0[6] = 0xFF;
    temp_s0[5] = 0;
    *((s8 *)(temp_s0 + 4)) = (s8)arg0;
    *((void **)(temp_s0 + 0)) = func_8007E03C(arg0 * 0x160);
    var_s2 = *((u8 **)(temp_s0 + 0));
    var_s1 = arg0;
    if (var_s1 > 0) {
        do {
            var_s1 -= 1;
            var_s2 += 0x160;
            *(var_s2 - 0x160) = 0;
        } while (var_s1 > 0);
    }
}

