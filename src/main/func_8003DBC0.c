#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_80066D8C();
extern void *D_8011FB70;

u8 func_8003DBC0(s32 arg0, s8 arg1, s32 arg2) {
    register s8 var_s0;
    register s8 var_s1;
    register s8 temp_s2;
    u8 sp2C;

    if (*(u8 *)((s8 *)D_8011FB70 + 0) != 1) {
        return 0U;
    }
    sp2C = 0;
    temp_s2 = (s8)(arg1 - *(s8 *)((s8 *)D_8011FB70 + 0x12));
    for (var_s1 = (s8)(temp_s2 - 1); var_s1 < temp_s2 + 2; var_s1 = (s8)(var_s1 + 1)) {
        if (func_80066D8C(D_8011FB70, 0, var_s1, 0) != 0) {
            for (var_s0 = -2; var_s0 < 2; var_s0 = (s8)(var_s0 + 1)) {
                if (var_s0 != 0 &&
                    func_80066D8C(D_8011FB70, 0, var_s1, var_s0) != 0 &&
                    func_80066D8C(D_8011FB70, -1, var_s1, var_s0) == 0 &&
                    func_80066D8C(D_8011FB70, 1, var_s1, var_s0) == 0 &&
                    func_80066D8C(D_8011FB70, 0, var_s1 - 1, var_s0) == 0 &&
                    func_80066D8C(D_8011FB70, 0, var_s1 + 1, var_s0) == 0) {
                    sp2C = 1;
                    break;
                }
            }
            if (sp2C != 0) {
                break;
            }
        }
    }
    return sp2C;
}

