#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_8007BCB4(void *arg0);
extern s8 D_800CF830;
extern s8 D_800CF834;
extern s8 D_800CF838;
extern s8 D_800CF83C;
extern u8 D_800CF840;
extern u32 D_800CF868[];
extern u32 D_800CF928[];
extern void *D_8011FCF0;

void func_80045E50(void) {
    register s8 var_s0;
    register u8 var_s1;
    register u32 temp_s2;

    temp_s2 = func_8007BCB4(D_8011FCF0);
    var_s0 = -1;
    while (var_s0 < 0x30 && temp_s2 >= D_800CF868[var_s0]) {
        var_s0++;
    }
    D_800CF830 = var_s0;
    D_800CF834 = D_800CF830;
    var_s1 = 0;
    while (var_s1 < 6 && temp_s2 >= D_800CF928[var_s1]) {
        var_s1++;
    }
    if (var_s1 == 6 && temp_s2 >= D_800CF928[var_s1]) {
        D_800CF838 = 7;
    } else {
        D_800CF838 = var_s1;
    }
    D_800CF83C = D_800CF838;
    D_800CF840 = D_800CF838 == 7;
}

