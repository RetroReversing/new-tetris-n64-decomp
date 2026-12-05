#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_80060A1C(void *arg0);
s32 func_80060A28(void *arg0, s32 arg1);

void func_80060BD4(void *arg0, s32 arg1, s32 arg2) {
    register u8 *var_s0;
    register s32 var_s1;
    register u32 var_s2;

    var_s0 = (u8 *)arg0;
    *(s32 *)((s8 *)arg0 + 0x84) = 0;
    var_s2 = 0;
    var_s1 = 1;
    arg1 &= *(s32 *)((s8 *)arg0 + 0x80);
    if (var_s2 < 0x20U) {
        do {
            if (arg1 & var_s1) {
                if (func_80060A28(var_s0, arg2) != 0) {
                    *(s32 *)((s8 *)arg0 + 0x84) |= var_s1;
                }
            } else {
                func_80060A1C(var_s0);
            }
            var_s2 += 1;
            var_s0 += 4;
            var_s1 *= 2;
        } while (var_s2 < 0x20U);
    }
}

