#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern void advanceTimedCounter(void *arg0, s32 arg1);

void func_8006ADEC(u8 *arg0, s32 arg1) {
    register u8 *var_s0;
    register u32 var_s1;

    var_s0 = arg0 + 4;
    var_s1 = 0;
    for (; var_s1 < 0x2C; var_s0 += 0x12) {
        if (*var_s0 != 0) {
            advanceTimedCounter(var_s0 + 4, arg1);
        }
        var_s1++;
    }
}

