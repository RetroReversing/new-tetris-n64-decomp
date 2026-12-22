#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_800ABFF0(s32, void *, s32);
extern s32 D_80129600;
s16 func_800AA0AC(__unaligned s16 *arg0, s32 arg1) {
    s32 sp18[2];

    func_800ABFF0(D_80129600, sp18, 8);
    if ((arg1 < 0) || (arg1 >= sp18[0])) {
        return -1;
    }
    func_800ABFF0((arg1 * 0x10) + D_80129600 + 8, arg0, 0x10);
    return *arg0;
}

