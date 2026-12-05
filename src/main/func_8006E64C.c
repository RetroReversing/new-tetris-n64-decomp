#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_8006DC1C(u8 *, s32, u8);
extern s32 D_8011FBD0;

void func_8006E64C(s32 arg0, s32 arg1) {
    register void *temp_s0;

    if (arg0 < 0 || arg0 >= 0xA || arg1 < 0 || arg1 >= 0x14) {
        return;
    }
    temp_s0 = *(void **)((u8 *)D_8011FBD0 + ((arg0 + arg1 * 0xA) * 4) + 4);
    if (((u8 *)temp_s0)[1] == 7) {
        return;
    }
    func_8006DC1C((u8 *)(D_8011FBD0 + 0x344), (s32)temp_s0, 1);
}

