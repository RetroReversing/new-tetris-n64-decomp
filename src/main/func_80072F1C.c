#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_80072E3C();
extern void *D_8011FC80;

u8 func_80072F1C(s32 arg0) {
    register u8 *temp_s0;

    temp_s0 = D_8011FC80;
    temp_s0[2] = 0;
    if ((temp_s0[1] == 0) || (temp_s0[0] == 0)) {
        temp_s0[2] = 1;
        return temp_s0[2];
    }
    if (temp_s0[1] == 1)
        func_80072E3C();
    if (temp_s0[4] != 0)
        temp_s0[2] = 3;
    return temp_s0[2];
}

