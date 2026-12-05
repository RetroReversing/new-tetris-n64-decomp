#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_80051164(u8 *, s32, s32);
s32 func_80051104(u8 *);
extern u8 D_8011EF20;

void func_800513BC(u8 *arg0) {
    register u8 temp_s0;
    register s32 var_s1;

    temp_s0 = D_8011EF20;
    if ((temp_s0 != 1) && (func_80051104(arg0) == 1)) {
        for (var_s1 = 0; var_s1 < (s32)temp_s0; var_s1++) {
            if (((u8 *)((s32 *)(arg0 + 0xE12C))[var_s1])[2] != 0) {
                do { do { func_80051164(arg0, var_s1, 0); } while (0); } while (0);
            }
        }
    }
}

