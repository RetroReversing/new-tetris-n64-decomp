#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern s32 func_8006AF70(void *);

void func_8006AE58(u8 *arg0) {
    register u8 *var_s0;
    register u32 var_s1;

    var_s0 = arg0 + 4;
    var_s1 = 0;
    for (; var_s1 < 0x2C; var_s0 += 0x12) {
        if (*var_s0 != 0) {
            func_8006AF70(var_s0 + 4);
        }
        var_s1++;
    }
}

