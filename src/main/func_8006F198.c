#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void *func_8007E03C(s32);
extern void *D_8011FC00;

void func_8006F198(s32 arg0) {
    register void *temp_s0;
    register s32 var_s1;
    register s32 *var_s2;
    temp_s0 = D_8011FC00;
    *(u8 *)((s8 *)temp_s0 + 6) = 0xFF;
    *(u8 *)((s8 *)temp_s0 + 4) = arg0;
    *(u8 *)((s8 *)temp_s0 + 5) = 0;
    *(s32 **)((s8 *)temp_s0 + 0) = func_8007E03C(arg0 * 4);
    var_s1 = *(u8 *)((s8 *)temp_s0 + 4);
    var_s2 = *(s32 **)((s8 *)temp_s0 + 0);
    if (var_s1 > 0) {
        do {
            var_s1 -= 1;
            var_s2 += 1;
            *(var_s2 - 1) = 0;
        } while (var_s1 > 0);
    }
}

