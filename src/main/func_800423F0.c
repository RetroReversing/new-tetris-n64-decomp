#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern s32 *D_800E1F40;
void func_80042368(s32 arg0, u8 arg1, u8 arg2, u8 arg3);

void func_800423F0(s32 arg0) {
    register s32 var_s0;
    register s32 var_s1;
    register u8 *ptr_a;
    register u8 *ptr_b;

    if ((u8) arg0 == 0 || (u8) arg0 >= 0xC9) return;
    if (D_800E1F40 != NULL) {
        func_80042368((s32) D_800E1F40, 0, (u8) arg0 - 1, 0);
        var_s0 = 0;
        do {
            var_s1 = var_s0 & 0xFF;
            ptr_a = (u8 *)*D_800E1F40 + var_s0 * 8;
            ptr_b = (u8 *)*D_800E1F40 + var_s1 * 8;
            if ((var_s1 < (s32)((u8) arg0)) && (*(s16 *)ptr_b == *(s16 *)ptr_a)) {
                do {
                    var_s1 = (var_s1 + 1) & 0xFF;
                    ptr_b = (u8 *)*D_800E1F40 + var_s1 * 8;
                } while ((var_s1 < (s32)((u8) arg0)) && (*(s16 *)ptr_b == *(s16 *)ptr_a));
            }
            if (var_s0 != var_s1) {
                func_80042368((s32) D_800E1F40, var_s0, var_s1 - 1, 1);
                var_s0 = var_s1 & 0xFF;
            } else {
                var_s0 = (var_s0 + 1) & 0xFF;
            }
        } while (var_s0 < 3);

        var_s0 = 0;
        do {
            var_s1 = var_s0 & 0xFF;
            ptr_a = (u8 *)*D_800E1F40 + var_s0 * 8;
            ptr_b = (u8 *)*D_800E1F40 + var_s1 * 8;
            if ((var_s1 < (s32)((u8) arg0)) && (*(s16 *)ptr_b == *(s16 *)ptr_a) && (ptr_b[6] == ptr_a[6])) {
                do {
                    var_s1 = (var_s1 + 1) & 0xFF;
                    ptr_b = (u8 *)*D_800E1F40 + var_s1 * 8;
                } while ((var_s1 < (s32)((u8) arg0)) && (*(s16 *)ptr_b == *(s16 *)ptr_a) && (ptr_b[6] == ptr_a[6]));
            }
            if (var_s0 != var_s1) {
                func_80042368((s32) D_800E1F40, var_s0, var_s1 - 1, 2);
                var_s0 = var_s1 & 0xFF;
            } else {
                var_s0 = (var_s0 + 1) & 0xFF;
            }
        } while (var_s0 < 3);

        var_s0 = 0;
        do {
            var_s1 = var_s0 & 0xFF;
            ptr_a = (u8 *)*D_800E1F40 + var_s0 * 8;
            ptr_b = (u8 *)*D_800E1F40 + var_s1 * 8;
            if ((var_s1 < (s32)((u8) arg0)) && (*(s16 *)ptr_b == *(s16 *)ptr_a) && (ptr_b[6] == ptr_a[6]) && (ptr_b[5] == ptr_a[5])) {
                do {
                    var_s1 = (var_s1 + 1) & 0xFF;
                    ptr_b = (u8 *)*D_800E1F40 + var_s1 * 8;
                } while ((var_s1 < (s32)((u8) arg0)) && (*(s16 *)ptr_b == *(s16 *)ptr_a) && (ptr_b[6] == ptr_a[6]) && (ptr_b[5] == ptr_a[5]));
            }
            if (var_s0 != var_s1) {
                func_80042368((s32) D_800E1F40, var_s0, var_s1 - 1, 3);
                var_s0 = var_s1 & 0xFF;
            } else {
                var_s0 = (var_s0 + 1) & 0xFF;
            }
        } while (var_s0 < 3);
    }
}

