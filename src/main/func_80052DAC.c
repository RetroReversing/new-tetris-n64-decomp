#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_80052D5C(void *arg0);
void func_8006D5BC(void *arg0);
void func_80070860(void *arg0, void *arg1, s32 arg2);
void func_800709EC(void *arg0, u8 arg1, s32 arg2);
extern s8 D_800CFF70[];
extern s32 D_8011FBD0;

void func_80052DAC(void *arg0) {
    s32 sp3C;
    register void **var_s0;
    register s32 var_s1;
    register void **var_s2;
    register s32 var_s3;

    sp3C = *(s32 *)((s8 *)arg0 + 4);
    if (sp3C >= 0) {
        var_s1 = 0xA;
        var_s0 = (void **)((s8 *)D_8011FBD0 + sp3C * 0xA * 4 + 4);
        while (var_s1 > 0) {
            if (*(u8 *)((s8 *)*var_s0 + 1) != 7) {
                func_80070860((void *)(*(s32 *)((s8 *)*var_s0 + 0xC) + 0x28), &D_800CFF70, 0x10);
            }
            var_s1--;
            var_s0++;
        }
    }
    sp3C = *(s32 *)((s8 *)arg0 + 4) + 5;
    if (sp3C >= 0 && sp3C < 0x14) {
        var_s3 = 0xA;
        var_s2 = (void **)((s8 *)D_8011FBD0 + sp3C * 0xA * 4 + 4);
        while (var_s3 > 0) {
            if (*(u8 *)((s8 *)*var_s2 + 1) != 7) {
                func_800709EC((void *)(*(s32 *)((s8 *)*var_s2 + 0xC) + 0x28), 0, 0x10);
                func_8006D5BC(*var_s2);
            }
            var_s3--;
            var_s2++;
        }
    }
    if (*(s32 *)((s8 *)arg0 + 4) < -4) {
        func_80052D5C(arg0);
    } else {
        *(s32 *)((s8 *)arg0 + 4) = *(s32 *)((s8 *)arg0 + 4) - 1;
    }
}

