#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern u8 *D_8011FB80;
s32 func_80071394(s32);
extern void func_8006832C(void *, s32);
extern void func_800689C4(void *);

void func_80068F10(s32 arg0) {
    register u8 *base;
    register s32 var_s1;
    register s32 temp_s1;

    base = D_8011FB80;
    var_s1 = 0;
    *(s32 *)(base + 0x291C) = arg0;
    *(s8 *)(base + 0x2918) = 0;
    if (0 < 4) {
        for (; var_s1 < 4; var_s1++) {
            temp_s1 = func_80071394(*(s32 *)(base + 0x291C));
            func_8006832C(((u8 (*)[0xA28])base)[*(u8 *)(base + 0x2918)] + 0x78, temp_s1);
            *(u8 *)(base + 0x2918) = (*(u8 *)(base + 0x2918) + 1) % 4;
        }
    }
    func_800689C4(base);
    *(u8 *)(base + 0x291A) = 0xFF;
}
