#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_800735D8(void *);
void func_8007434C(void *);
void func_80083560(u8 *, void *);
extern u8 *D_8011FC70;

void func_80072A84(void) {
    register u8 *p = D_8011FC70;

    switch (p[5]) {
        case 0:
            func_800735D8(p + 8);
            break;
        case 1:
            func_8007434C(p + 0x30);
            func_800735D8(p + 8);
            return;
        case 2:
            func_800735D8(p + 8);
            return;
        default:
            func_80083560("Invalid landfill type for Landfill", "Landfill_Render(), landfill.c");
            return;
    }
}

