#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_80054220(void *, u8);

void func_80051790(u8 *arg0, u8 arg1) {
    register s32 var_s0;

    var_s0 = 0;
    if (var_s0 < (s32)*(u8 *)(arg0 + 5)) {
        do {
            func_80054220(*(s32 **)((s8 *)arg0 + 0xE12C + var_s0 * 4), 1);
            var_s0++;
        } while (var_s0 < (s32)*(u8 *)(arg0 + 5));
    }
    *(s8 *)(arg0 + 3) = 1;
    *(u8 *)(arg0 + 4) = arg1;
    *(s8 *)(arg0 + 0) = 2;
    *(f32 *)(arg0 + 0xE504) = 0.0f;
    *(f32 *)(arg0 + 0xE500) = (0.0f - *(f32 *)(arg0 + 0xE4FC)) / 16.0f;
    *(s8 *)(arg0 + 0xE508) = 1;
}

