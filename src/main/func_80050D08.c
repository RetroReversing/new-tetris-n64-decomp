#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_80050CA8(void *, s32);
u32 func_8005282C(s32);
extern s32 D_8011EB2C[];

u32 func_80050D08(void *arg0) {
    register u32 var_s0;
    register s32 var_s1;
    register u32 temp_s2;

    var_s0 = 0;
    var_s1 = 0;
    if (var_s1 < (s32) (*(u8 *)((s8 *)arg0 + 5))) {
        do {
            if (func_80050CA8(arg0, var_s1) == 0xFF) {
                temp_s2 = func_8005282C(D_8011EB2C[var_s1] + 0x681C);
                if (var_s0 < temp_s2) {
                    var_s0 = temp_s2;
                }
            }
            var_s1 += 1;
        } while (var_s1 < (s32) (*(u8 *)((s8 *)arg0 + 5)));
    }
    return var_s0;
}

