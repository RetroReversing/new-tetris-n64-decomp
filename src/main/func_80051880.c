#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_80052D48(void *);

void func_80051880(u8 *arg0) {
    register s32 var_s0;
    var_s0 = 0;
    if (var_s0 < *(u8 *)(arg0 + 5)) {
        do {
            func_80052D48((void *)(((s32 *)(arg0 + 0xE12C))[var_s0] + 0x18));
            var_s0 += 1;
        } while (var_s0 < *(u8 *)(arg0 + 5));
    }
}

