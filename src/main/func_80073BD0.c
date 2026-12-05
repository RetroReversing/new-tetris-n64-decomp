#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern u8 D_8011EF20;
extern s32 *D_8011FC70;

void func_80073BD0(u8 *arg0) {
    register u8 temp_a1;
    register u8 divisor;

    temp_a1 = *arg0;
    divisor = D_8011EF20;
    do {
        *arg0 = (u8)((*arg0 + 1) % divisor);
    } while (*(u8 *)(*arg0 * 0x24 + *D_8011FC70) == 0 && *arg0 != temp_a1);
}

