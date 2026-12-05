#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern void *D_800D05C0;
extern void *D_800E20C0;
extern void func_8005BBFC(void **);
extern void func_8005BE40(void **);
extern void func_80071A40(void *);

void func_80072248(void) {
    register u8 *temp_s0;
    register u8 *var_s1;
    register s32 var_s2;

    temp_s0 = D_800D05C0;
    if ((temp_s0 != NULL) && (*(u8 *)(temp_s0 + 0x88) != 0)) {
        var_s1 = *(u8 **)(temp_s0 + 0x80);
        func_8005BBFC(&D_800E20C0);
        for (var_s2 = 0; var_s2 < *(u8 *)(temp_s0 + 0x7C); var_s2++) {
            func_80071A40(var_s1);
            var_s1 += 0x34;
        }
        func_8005BE40(&D_800E20C0);
    }
}

