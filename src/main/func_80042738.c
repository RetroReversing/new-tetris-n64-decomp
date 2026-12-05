#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern s32 *D_800E1F40;
void func_80041DA0(void *, void *);

void func_80042738(s32 arg0) {
    register s32 var_s0;
    if (D_800E1F40 != NULL) {
        for (var_s0 = 0; var_s0 < 3; var_s0 = (u8)(var_s0 + 1)) {
            func_80041DA0((var_s0 * 3) + arg0, *D_800E1F40 + (var_s0 * 8) + 2);
        }
    }
}

