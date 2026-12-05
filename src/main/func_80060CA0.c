#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_80060A1C(void *);

void func_80060CA0(void *arg0) {
    register u8 *var_s0;
    register u32 var_s1;

    var_s0 = arg0;
    *(s32 *)((s8 *)arg0 + 0x84) = 0;
    for (var_s1 = 0; var_s1 < 0x20; var_s1++) {
        func_80060A1C(var_s0);
        var_s0 += 4;
    }
    *(s32 *)((s8 *)arg0 + 0x88) = 0;
    *(s32 *)((s8 *)arg0 + 0x8C) = 0;
}

