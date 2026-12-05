#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_800685AC(void *, void *, void *, s32);
void func_800689C4(u8 *arg0) {
    register s32 var_s0;
    register s32 var_s1;
    var_s0 = 0;
    var_s1 = *(u8 *)(arg0 + 0x2918);
    if (0 < 4) {
        for (; var_s0 < 4; var_s0++) {
            func_800685AC((arg0 + 0x78) + (var_s1 * 0xA28),
                          (arg0 + 2) + (var_s0 * 14),
                          (arg0 + 0x3A) + (var_s0 * 14),
                          var_s0);
            var_s1 = (var_s1 + 1) % 4;
        }
    }
}
