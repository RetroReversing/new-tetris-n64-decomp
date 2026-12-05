#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_80073170(s32);
void func_8007E328(s32);

void func_80073AC4(u8 *arg0) {
    register s32 var_s0;
    var_s0 = 0;
    if (var_s0 < *(u8 *)(arg0 + 4)) {
        do {
            func_80073170(*(s32 *)(arg0 + 0) + var_s0 * 0xC);
            var_s0 += 1;
        } while (var_s0 < *(u8 *)(arg0 + 4));
    }
    func_8007E328(*(s32 *)(arg0 + 0));
}

