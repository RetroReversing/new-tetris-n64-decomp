#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
u32 func_80060814();
u32 func_8007232C();
void func_8007240C(u8, u8);
void func_80073BD0(u8 *);
extern u8 D_8011EF20;

void func_80073C60(u8 *arg0) {
    register s32 var_s0;
    register s32 var_s1;
    register s32 var_s2;
    register s32 var_s3;
    register s32 var_s4;

    var_s0 = func_8007232C();
    if ((u32)var_s0 < 2U) {
        return;
    }
    if (var_s0 == 2) {
        func_80073BD0(arg0);
    } else {
        var_s1 = func_8007232C() - 1;
        var_s2 = func_80060814() % var_s1;
        for (var_s3 = 0; var_s3 <= var_s2; var_s3++) {
            func_80073BD0(arg0);
        }
    }
    for (var_s4 = 0; var_s4 < D_8011EF20; var_s4++) {
        func_8007240C(var_s4, *arg0);
    }
    arg0[1] = 0;
}

