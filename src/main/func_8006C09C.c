#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s8 func_80067BC0(s32);
s32 func_8006BA24(void *, s32, s32);

void func_8006C09C(u8 *arg0) {
    register s32 var_s0;
    register s32 temp_v0;

    temp_v0 = func_80067BC0(*(s32 *)(arg0 + 4));
    *(u8 *)(arg0 + 0x58) = 4;
    var_s0 = 0;
    if (var_s0 < (s32)*(u8 *)(arg0 + 0x58)) {
        do {
            func_8006BA24((arg0 + 8) + var_s0 * 0x14, temp_v0 + var_s0, *(s32 *)(arg0 + 4));
            var_s0++;
        } while (var_s0 < (s32)*(u8 *)(arg0 + 0x58));
    }
    *(s8 *)(arg0 + 0) = 4;
    *(s8 *)(arg0 + 1) = 0;
    *(s8 *)(arg0 + 2) = 0;
}

