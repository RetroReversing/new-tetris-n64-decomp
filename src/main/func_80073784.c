#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_8007318C(u8 *arg0, u8 arg1);

void func_80073784(u8 *arg0, u8 arg1) {
    register s32 var_s0;

    var_s0 = 0;
    if (var_s0 < *(u8 *)((s8 *)arg0 + 4)) {
        do {
            func_8007318C((u8 *)(*(s32 *)arg0 + var_s0 * 0xC), arg1);
            var_s0++;
        } while (var_s0 < *(u8 *)((s8 *)arg0 + 4));
    }
}

