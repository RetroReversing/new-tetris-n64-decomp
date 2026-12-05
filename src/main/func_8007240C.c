#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_80072E34(char *, int);
extern s32 *D_8011FC70;

void func_8007240C(u8 arg0, u8 arg1) {
    register s32 *temp_s0;
    register u8 *temp_s1;
    temp_s0 = D_8011FC70;
    temp_s1 = *(u8 **)D_8011FC70 + (arg0 * 0x24);
    if (*temp_s1 != 0) {
        func_80072E34((char *)temp_s1, arg1);
        *(u8 *)(*(u8 **)((s8 *)temp_s0 + 8) + (arg0 * 0xC) + 0xA) = arg1;
    }
}

