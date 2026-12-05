#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_80050520(u32);
s32 func_8005061C(u32);
s32 func_8006DDD0(s32);
extern u8 D_8011EF20;

s32 func_80050AC4(s32 arg0) {
    register u32 var_s0 = 0;
    register u32 var_s1 = 0;
    while (var_s1 < (u8)D_8011EF20 && var_s0 == 0) {
        func_80050520(var_s1);
        func_8005061C(var_s1);
        if (func_8006DDD0(7) != 0) {
            var_s0 = 1;
        }
        var_s1++;
    }
    return var_s0;
}

