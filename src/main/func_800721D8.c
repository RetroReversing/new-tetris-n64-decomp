#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_80071BF0(void *);
s32 func_800720C0(void *);
extern void *D_800D05C0;

s32 func_800721D8(void) {
    register u8 *temp_s0;
    register s32 temp_s1;

    temp_s0 = D_800D05C0;
    if (temp_s0 == NULL) {
        return -1;
    }
    temp_s1 = temp_s0[0];
    temp_s0[1] = 0;
    if (temp_s1 != 0) {
        if (temp_s1 == 1) {
            func_80071BF0(temp_s0);
        }
    } else {
        func_800720C0(temp_s0);
    }
    return temp_s0[1];
}

