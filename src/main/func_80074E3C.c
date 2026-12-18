#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_80060814(void);
extern u16 D_800E20B0;

void func_80074E3C(u8 *arg0) {
    register u8 *var_s0;
    register s32 var_s1;

    var_s0 = *(u8 **)((s8 *)arg0 + (D_800E20B0 ^ 1) * 4 + 0xC);
    var_s0 += arg0[0x14] * (arg0[0x15] - 1);
    var_s0 += 1;
    var_s1 = arg0[0x14] - 2;
    for (; var_s1 > 0; var_s0++, var_s1--) {
        var_s0[0] = func_80060814() & 0xFF;
    }
}

