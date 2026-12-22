#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_800A49B0(void *arg0, s32 arg1, s32 arg2) {
    s32 temp;
    if (arg1 < 0) arg1 = 0;
    if (arg1 > 1000) arg1 = 1000;
    if (arg2 < 0) arg2 = 0;
    if (arg2 > 1000) arg2 = 1000;
    if (arg1 == arg2) {
        arg1--;
        if (arg1 < 0) { arg1++; arg2++; }
    }
    temp = arg2 - arg1;
    *(s32 *)((u8 *)arg0 + 0x1D8) = arg1;
    *(s32 *)((u8 *)arg0 + 0x1DC) = arg2;
    *(s32 *)((u8 *)arg0 + 0x1E0) = 128000 / temp;
    *(s32 *)((u8 *)arg0 + 0x1E4) = ((500 - arg1) * 256) / temp;
}

