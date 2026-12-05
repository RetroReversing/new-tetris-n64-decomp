#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void *func_8007E03C(s32);

void func_80050650(void *arg0, s32 arg1) {
    register u8 *var_s0;
    register s32 var_s1;
    *((s32 *)((u8 *)arg0 + 4)) = arg1;
    *((s32 *)((u8 *)arg0 + 8)) = 0;
    *((s32 **)((u8 *)arg0 + 0)) = func_8007E03C(arg1);
    var_s1 = arg1;
    var_s0 = *((u8 **)((u8 *)arg0 + 0));
    if (var_s1 > 0) {
        do {
            var_s1 -= 1;
            var_s0 += 1;
            *(var_s0 - 1) = 0;
        } while (var_s1 > 0);
    }
}

