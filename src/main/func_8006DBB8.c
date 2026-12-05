#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern s32 func_8006DB54(void *, s32);

void func_8006DBB8(void *arg0, s32 arg1) {
    register s32 var_s0;
    register u8 *var_s1;
    var_s0 = *(u16 *)((s8 *)arg0 + 0x12C2);
    var_s1 = arg0;
    if ((s32)var_s0 > 0) {
        do {
            func_8006DB54(var_s1, arg1);
            var_s0--;
            var_s1 += 8;
        } while ((s32)var_s0 > 0);
    }
    *(u16 *)((s8 *)arg0 + 0x12C2) = 0;
}

