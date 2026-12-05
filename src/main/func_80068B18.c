#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern void func_80068A84(void);
extern u8 *D_8011FB80;

s32 func_80068B18(void) {
    register u8 *base;
    register s32 temp_s1;

    base = D_8011FB80;
    temp_s1 = ((u8 (*)[0xA28])base)[*(u8 *)(base + 0x2918)][0x78];
    func_80068A84();
    return temp_s1;
}

