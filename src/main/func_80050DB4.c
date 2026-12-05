#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_80050CA8();
extern s32 D_8011EB2C[];

u32 func_80050DB4(void *arg0) {
    register u32 var_s0;
    register s32 var_s1;
    register u32 temp_s2;

    var_s0 = -1U;
    var_s1 = 0;
    if (var_s1 < (s32) (*(u8 *)((s8 *)arg0 + 5))) {
        do {
            if (func_80050CA8(arg0, var_s1) == 0xFF) {
                temp_s2 = (*(u32 *)((s8 *)D_8011EB2C[var_s1] + 0x6818));
                if (temp_s2 < var_s0) {
                    var_s0 = temp_s2;
                }
            }
            var_s1 += 1;
        } while (var_s1 < (s32) (*(u8 *)((s8 *)arg0 + 5)));
    }
    return var_s0;
}

