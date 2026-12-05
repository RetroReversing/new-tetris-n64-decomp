#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern s8 *D_8011FB90;

void func_80069F68(void) {
    register s8 *p = D_8011FB90;
    register s32 i;

    p[0x3F4] = 19;
    *(s32 *)(p + 0x3EC) = 0;
    *(s32 *)(p + 0x3F0) = 0;
    p[0] = 0;
    p[1] = 0;
    for (i = 0; i < 20; i++) {
        p[i * 2 + 3] = 0;
    }
}

