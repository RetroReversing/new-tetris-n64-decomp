#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_80041EF0(s32, s32);
s32 func_80042184(s32 *, u8, u8, u8);
s32 func_800A35EC(s32, s32);

void func_800422F4(s32 *arg0, u8 arg1, u8 arg2, u8 arg3) {
    register s32 temp_s0;

    temp_s0 = func_800A35EC(arg1, arg2) & 0xFF;
    func_80041EF0(*arg0 + arg1 * 8, *arg0 + temp_s0 * 8);
    func_80042184(arg0, arg1, arg2, arg3);
}

