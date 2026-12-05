#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_800422F4(s32, u8, u8, u8);

void func_80042368(s32 arg0, u8 arg1, u8 arg2, u8 arg3) {
    register s32 temp;
    if ((s32)arg1 < (s32)arg2) {
        temp = func_800422F4(arg0, arg1, arg2, arg3) & 0xFF;
        func_80042368(arg0, arg1, (u8)temp, arg3);
        temp = (temp + 1) & 0xFF;
        func_80042368(arg0, (u8)temp, arg2, arg3);
    }
}

