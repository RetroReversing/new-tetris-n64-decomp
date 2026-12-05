#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
u32 func_8007BCB4(s32);
extern s32 D_800CF928;
extern s32 D_8011FCF0;

s32 func_80046388(s8 arg0) {
    register u32 temp_s0;
    register u32 result;
    register u32 temp_v0;

    temp_v0 = func_8007BCB4(D_8011FCF0);
    temp_s0 = *(&D_800CF928 + arg0);
    result = (temp_v0 >= temp_s0) ? (s32) (0) : (s32) (temp_s0 - temp_v0);
    return result;
}

