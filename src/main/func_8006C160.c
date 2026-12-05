#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_8006BF90(S_func_8006BC8C_arg0 *, s32);

void func_8006C160(u8 *arg0, s32 arg1) {
    register s32 var_s0;
    register s32 var_s1;
    register s32 var_s2;

    var_s0 = 0;
    while (var_s0 < *(u8 *)(arg0 + 0x58)) {
        func_8006BF90((S_func_8006BC8C_arg0 *)((arg0 + 8) + (var_s0 * 0x14)), arg1);
        var_s0 += 1;
    }
    var_s0 = 0;
    var_s1 = 1;
    while (var_s0 < *(u8 *)(arg0 + 0x58)) {
        if (*(u8 *)((arg0 + 8) + (var_s0 * 0x14)) == 0) {
            var_s1 = 0;
        }
        var_s0 += 1;
    }
    if (var_s1 != 0) {
        var_s0 = 0;
        var_s2 = 0;
        while (var_s0 < *(u8 *)(arg0 + 0x58)) {
            if (*(u8 *)((arg0 + 9) + (var_s0 * 0x14)) != 0) {
                var_s2 = 1;
            }
            var_s0 += 1;
        }
        if (var_s2 != 0) {
            arg0[0] = 5;
            arg0[1] = 0;
            arg0[2] = 1;
            return;
        }
        arg0[0] = 0;
        arg0[1] = 1;
        arg0[2] = 1;
        return;
    }
    arg0[1] = 0;
    arg0[2] = 1;
}

