#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_80069E2C(void *);
void func_80069830(void *);
void func_800698E0(void *);
extern void *D_8011FB90;
void func_80069FB8(void) {
    register u8 *p = D_8011FB90;
    p[1] = 0;
    do {
        p[2] = 1;
        switch (p[0]) {
            case 1: func_80069E2C(p); break;
            case 2: func_800698E0(p); break;
            case 3: func_80069830(p); break;
        }
    } while (p[2] == 0);
}

