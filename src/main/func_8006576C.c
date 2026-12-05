#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { s16 lo; s16 hi; } Pair8006576C;
s32 func_800653E4();
s32 func_8006531C();
extern char D_800D0008[];
extern char D_800D0110[];

void func_8006576C(u8 *arg0, u8 arg1, Pair8006576C arg2, Pair8006576C arg3, u16 arg4, s16 arg5, s32 arg6)
{
    arg2.lo += 0x80;
    arg2.hi += 0x80;
    func_800653E4(arg0 + 0x10, *(s32 *)(D_800D0110 + (arg1 * 4)), arg2, arg3, arg4, 0xFF);
    func_8006531C(arg0 + 0x10, &D_800D0008);
    *(s16 *)((s8 *)arg0 + 2) = 0;
    *(s16 *)((s8 *)arg0 + 6) = 0xAA0;
    *(s16 *)((s8 *)arg0 + 4) = (s16)(((s32)(*(s16 *)((s8 *)arg0 + 6) - *(s16 *)((s8 *)arg0 + 2))) / arg6);
    *(s16 *)((s8 *)arg0 + 8) = arg5;
    *(s8 *)((s8 *)arg0 + 0) = 1;
}

