#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern u8 *D_8011FC80;

void func_80072FC4(void) {
    register u8 *p = D_8011FC80;
    if (p[0] == 0) {
        p[0x1C] = 0;
    }
    if (p[0x1C] == 0) {
        p[1] = 0;
    } else {
        p[1] = 1;
        p[6] = 0;
        p[5] = 0;
    }
}

