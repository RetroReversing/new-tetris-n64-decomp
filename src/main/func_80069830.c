#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_8006952C(void *, s32);
void func_80069830(u8 *arg0)
{
    register u32 var_s0;
    register s32 var_s1;
    register s32 var_s2;

    var_s0 = 0;
    var_s1 = 1;
    if (0U < 0x14U) {
        for (; var_s0 < 20U; var_s0++) {
            var_s2 = func_8006952C((u8 *)((s8 *)arg0 + var_s0 * 0x30 + 0x2C), 1);
            if (var_s2 != 1) {
                var_s1 = 0;
            }
        }
    }
    if (var_s1 != 0) {
        arg0[0] = 0;
        arg0[1] = 2;
        arg0[2] = 1;
    }
}

