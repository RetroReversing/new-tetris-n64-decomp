#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_8006D3C0(void *);
s32 func_80070860(s32, s32, s32);
extern s32 D_8011FBD0;

void func_8006B608(s32 arg0, s32 arg1) {
    register s32 *var_s0;
    register void *temp_s1;
    register s32 result;
    register s32 var_s3;

    var_s3 = 0xA;
    var_s0 = (s32 *)((s8 *)D_8011FBD0 + (arg1 * 0xA) * 4 + 4);
    for (; var_s3 > 0; var_s3--) {
        temp_s1 = (void *)*var_s0;
        if ((*(u8 *)((s8 *)temp_s1 + 1)) != 7) {
            result = func_8006D3C0(temp_s1);
            func_80070860((*(s32 *)((s8 *)temp_s1 + 0xC)) + 0x28, result, 8);
        }
        var_s0 += 1;
    }
}

