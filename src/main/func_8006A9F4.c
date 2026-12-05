#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern s32 func_8006A050(s32, s32, s32);
extern s32 func_8006A6BC(void *);
extern s32 D_8011FBD0;

void func_8006A9F4(void *arg0) {
    register void *temp_s0;
    register s32 var_s1;
    register s32 var_s2;

    for (var_s2 = 0; var_s2 < 0x11; var_s2++) {
        for (var_s1 = 0; var_s1 < 7; var_s1++) {
            temp_s0 = *(void **)((s8 *)(u32)D_8011FBD0 + ((var_s1 + var_s2 * 0xA) * 4) + 4);
            if (*(u8 *)((s8 *)temp_s0 + 1) != 7 && *(u8 *)((s8 *)temp_s0 + 3) == 0xFF && func_8006A6BC(temp_s0) == 2) {
                func_8006A050(var_s1, var_s2, 2);
            }
        }
    }
    for (var_s2 = 0; var_s2 < 0x11; var_s2++) {
        for (var_s1 = 0; var_s1 < 7; var_s1++) {
            temp_s0 = *(void **)((s8 *)(u32)D_8011FBD0 + ((var_s1 + var_s2 * 0xA) * 4) + 4);
            if (*(u8 *)((s8 *)temp_s0 + 1) != 7 && *(u8 *)((s8 *)temp_s0 + 3) == 0xFF && func_8006A6BC(temp_s0) == 1) {
                func_8006A050(var_s1, var_s2, 1);
            }
        }
    }
    *(s8 *)((s8 *)arg0 + 1) = 3;
}

