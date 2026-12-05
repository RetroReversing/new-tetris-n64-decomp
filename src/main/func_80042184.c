#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_80041EF0(void *, void *);
s16 func_80041FCC(void *, register u8);
s32 func_800420D8(s16, s16, u8);

s32 func_80042184(s32 *arg0, u8 arg1, u8 arg2, u8 arg3) {
    register s16 temp_s0;
    register s16 var_s1;
    register s16 var_s2;

    temp_s0 = func_80041FCC(*arg0 + arg1 * 8, arg3);
    var_s1 = arg1 - 1;
    var_s2 = arg2 + 1;
loop_1:
    var_s2 -= 1;
    if (func_800420D8(func_80041FCC(*arg0 + var_s2 * 8, arg3), temp_s0, arg3) < 0) {
        goto loop_1;
    }
    do {
        var_s1 += 1;
    } while (func_800420D8(func_80041FCC(*arg0 + var_s1 * 8, arg3), temp_s0, arg3) > 0);
    if (var_s1 < var_s2) {
        func_80041EF0(*arg0 + var_s1 * 8, *arg0 + var_s2 * 8);
        goto loop_1;
    }
    return var_s2 & 0xFF;
}

