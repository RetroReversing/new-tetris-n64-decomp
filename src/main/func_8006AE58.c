#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern s32 renderWonderImage(void *);

void func_8006AE58(u8 *arg0) {
    register u8 *var_s0;
    register u32 var_s1;

    var_s0 = arg0 + 4;
    var_s1 = 0;
    for (; var_s1 < 0x2C; var_s0 += 0x12) {
        if (*var_s0 != 0) {
            renderWonderImage(var_s0 + 4);
        }
        var_s1++;
    }
}

