#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern s32 *D_800E1F30;

void func_80040784(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3) {
    register s32 var_t0;
    register s32 var_t1;

    *arg0 = 0xA;
    if (arg1 != NULL) {
        *arg1 = 0;
    }
    if (arg2 != NULL) {
        *arg2 = 0x14;
    }
    *arg3 = 0;
    for (var_t0 = 0; var_t0 < 0xA; var_t0 = (var_t0 + 1) & 0xFF) {
        for (var_t1 = 0; var_t1 < 0x14; var_t1 = (var_t1 + 1) & 0xFF) {
            if (*(u8 *)((u8 *)D_800E1F30 + ((var_t0 + var_t1 * 0xA) * 3)) == 8) {
                if (var_t0 < *arg0) {
                    *arg0 = var_t0;
                }
                if ((arg1 != NULL) && (*arg1 < var_t0)) {
                    *arg1 = var_t0;
                }
                if ((arg2 != NULL) && (var_t1 < *arg2)) {
                    *arg2 = var_t1;
                }
                if (*arg3 < var_t1) {
                    *arg3 = var_t1;
                }
            }
        }
    }
}

