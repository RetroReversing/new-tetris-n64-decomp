#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_8006D5BC(void *);
s32 func_80070860(s32, void *, s32);
extern u8 D_800CFFFC[];
extern s32 D_8011FBD0;

void func_8006B53C(s32 arg0, s32 arg1) {
    register s32 *var_s0;
    register void *temp_s1;
    register s32 var_s2;

    var_s2 = 0xA;
    var_s0 = (s32 *)((s8 *)D_8011FBD0 + (arg1 * 0xA) * 4 + 4);
    for (; var_s2 > 0; var_s2--) {
        temp_s1 = (void *)*var_s0;
        if (*(u8 *)((s8 *)temp_s1 + 1) != 7) {
            func_8006D5BC(temp_s1);
            func_80070860(*(s32 *)((s8 *)temp_s1 + 0xC) + 0x28, D_800CFFFC, 8);
            *(s16 *)((s8 *)(*(s32 **)((s8 *)temp_s1 + 0xC)) + 0x4A) =
                (s16)(-*(s16 *)((s8 *)(*(s32 **)((s8 *)temp_s1 + 0xC)) + 0x48) / 8);
        }
        var_s0 += 1;
    }
}

