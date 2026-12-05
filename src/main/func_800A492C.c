#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
void func_800A492C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    if (arg1 < 0) { arg1 = 0; }
    if (arg1 >= 0x100) { arg1 = 0xFF; }
    if (arg2 < 0) { arg2 = 0; }
    if (arg2 >= 0x100) { arg2 = 0xFF; }
    if (arg3 < 0) { arg3 = 0; }
    if (arg3 >= 0x100) { arg3 = 0xFF; }
    if (arg4 < 0) { arg4 = 0; }
    if (arg4 >= 0x100) { arg4 = 0xFF; }
    *(s8 *)((s8 *)arg0 + 0x1D4) = arg1;
    *(s8 *)((s8 *)arg0 + 0x1D5) = arg2;
    *(s8 *)((s8 *)arg0 + 0x1D6) = arg3;
    *(s8 *)((s8 *)arg0 + 0x1D7) = arg4;
}

