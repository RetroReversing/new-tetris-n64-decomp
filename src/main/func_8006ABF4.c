#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern u8 *D_8011FBA0;
void func_8006ABF4(void) {
    register u8 *base;
    register u8 *p;
    register u32 i;
    base = D_8011FBA0;
    p = base + 4;
    i = 0;
    if (i < 0x2CU) {
        do {
            i += 1;
            p += 0x12;
            *(s8 *)(p - 0xF) = 0;
        } while (i < 0x2CU);
    }
}

