#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s16 func_8007802C(s32, u8);
s32 func_800781A8(s32 *arg0, u8 *arg1, s32 arg2) {
    register s32 var_s0;
    register s32 temp_v0;
    var_s0 = 0;
    if (*arg0 == 0) {
        return 0;
    }
    if (arg2 > 0) {
        do {
            temp_v0 = func_8007802C((s32)arg0, *arg1);
            var_s0 += temp_v0;
            arg1 += 1;
            arg2 -= 1;
        } while (arg2 > 0);
    }
    return var_s0;
}

