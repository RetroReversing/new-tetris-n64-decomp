#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern u8 *D_800E1F30;
extern u8 *D_8011FBD0;

s32 func_80041170(u8 *, s32);
void func_800508EC(void *, void *);

s32 func_800412E0(u8 *arg0) {
    register u8 var_s0;
    register u8 var_s1;

    var_s0 = 0;
    if (D_800E1F30 != 0) {
        for (var_s1 = 0; var_s1 < 200; var_s1++) {
            if (func_80041170((u8 *)((u32)D_800E1F30 + var_s1 * 3), var_s1) != 0) {
                if (var_s0 == 0) {
                    *arg0 = var_s1 / 10;
                }
                var_s0++;
            }
        }
        if (var_s0 == 0) {
            *arg0 = 20;
        }
        func_800508EC(D_800E1F30 + 0x258, D_8011FBD0 + 0x1608);
    }
    return var_s0;
}

