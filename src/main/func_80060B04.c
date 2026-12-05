#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_80060A00(void *, u8, u8);

void func_80060B04(void *arg0, s32 arg1, u8 arg2, u8 arg3) {
    register u8 *var_s0;
    register s32 var_s1;
    register u32 var_s2;

    var_s2 = 0;
    var_s0 = arg0;
    var_s1 = 1;
    while (var_s2 < 0x20) {
        if (arg1 & var_s1) {
            func_80060A00(var_s0, arg2, arg3);
        }
        var_s2++;
        var_s0 += 4;
        var_s1 *= 2;
    }
    if (arg3 != 0) {
        *(s32 *)((s8 *)arg0 + 0x80) |= arg1;
    } else {
        *(s32 *)((s8 *)arg0 + 0x80) &= ~arg1;
    }
}

