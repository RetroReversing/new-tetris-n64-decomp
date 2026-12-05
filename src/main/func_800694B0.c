#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
/* identical to func_800690E4 (matched), with its names changed by decompdecomp */
s32 func_8006E288(s32);

struct __rows_arg0_4 { char pad[0x8]; struct { s32 m0; } e[1]; };
void func_800694B0(u8 *arg0, s32 arg1) {
    register s32 var_s0;

    var_s0 = 0;
    if (0 < 0xA) {
        while (var_s0 < 0xA) {
            func_8006E288(((struct __rows_arg0_4 *)arg0)->e[var_s0].m0);
            var_s0 += 1;
        }
    }
    *(s8 *)(arg0 + 2) = 1;
    *(s8 *)(arg0 + 0) = 0;
    *(s8 *)(arg0 + 3) = 1;
}

