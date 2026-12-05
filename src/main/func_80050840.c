#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern void func_800507E4(void *, s32);

void func_80050840(s32 *arg0, s32 arg1) {
    register u8 *temp_s0;
    temp_s0 = (u8 *)(*arg0 + arg1);
    *temp_s0 -= 1;
    if (*temp_s0 == 0) {
        func_800507E4(arg0, arg1);
    }
}

