#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
u32 func_8007BCB4(s32);
extern s8 D_800CF838;
extern s32 D_800CF924[];
extern s32 D_800CF928[];
extern s32 D_8011FCF0;

s32 func_80046280(s8 arg0) {
    register u32 var_s0;
    register s32 var_s1;
    register s32 temp_s2;
    register s32 temp_s3;

    temp_s3 = func_8007BCB4(D_8011FCF0);
    var_s0 = 0;
    if (arg0 > D_800CF838) {
        var_s0 = 0;
    } else if (arg0 < D_800CF838) {
        var_s0 = 100;
    } else {
        if (arg0 != 0) {
            var_s1 = D_800CF924[arg0];
        } else {
            var_s1 = 0;
        }
        temp_s2 = D_800CF928[arg0] - var_s1;
        var_s0 = ((u32)((temp_s3 - var_s1) * 100) / (u32)temp_s2) & 0xFF;
    }
    return var_s0;
}

