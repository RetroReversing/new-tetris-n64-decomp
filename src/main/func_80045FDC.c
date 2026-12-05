#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
u32 func_8007BCB4(s32);
extern s8 D_800CF830;
extern s8 D_800CF834;
extern s8 D_800CF838;
extern s8 D_800CF83C;
extern u32 D_800CF868[];
extern u32 D_800CF928[];
extern s32 D_8011FCF0;

s32 func_80045FDC(void) {
    register s8 var_s0;
    register u8 var_s1;
    register u32 temp_v0;

    if (D_800CF830 == 0x30) {
        return 0;
    }
    temp_v0 = func_8007BCB4(D_8011FCF0);
    var_s0 = -1;
    D_800CF834 = D_800CF830;
    for (; var_s0 < 0x30 && temp_v0 >= D_800CF868[var_s0]; var_s0++) {
    }
    D_800CF830 = var_s0;
    if (D_800CF834 != D_800CF830) {
        var_s1 = 0;
        D_800CF83C = D_800CF838;
        for (; var_s1 < 6 && temp_v0 >= D_800CF928[var_s1]; var_s1++) {
        }
        if (var_s1 == 6 && temp_v0 >= D_800CF928[var_s1]) {
            D_800CF838 = 7;
        } else {
            D_800CF838 = var_s1;
        }
        return 1;
    }
    return 0;
}

