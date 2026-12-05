#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_8006D674(void *);
void func_8006E64C(s32, s32);
void func_8006E0E8(s32, s32, s32, s32);
void func_80083560(u8 *, void *);
extern s32 D_8011FBD0;

void func_8006E34C(s32 arg0) {
    register s32 var_s0;
    register s32 var_s1;
    register s32 *var_s2;

    if ((arg0 < 0) || (arg0 >= 0x14)) {
        func_80083560("BoardPieces:RemoveLine", "Invalid dropy");
    }
    var_s2 = (s32 *)(4 + D_8011FBD0 + (arg0 * 0xA * 4));
    for (var_s0 = 0xA; var_s0 > 0; var_s0--) {
        func_8006D674((void *)*var_s2);
        var_s2++;
    }
    for (var_s0 = 0; var_s0 < 0xA; var_s0++) {
        func_8006E64C(var_s0, arg0 - 1);
    }
    for (var_s0 = 0; var_s0 < 0xA; var_s0++) {
        func_8006E64C(var_s0, arg0 + 1);
    }
    for (var_s1 = arg0; var_s1 > 0; var_s1--) {
        for (var_s0 = 0; var_s0 < 0xA; var_s0++) {
            func_8006E0E8(var_s0, var_s1, var_s0, var_s1 - 1);
        }
    }
}

