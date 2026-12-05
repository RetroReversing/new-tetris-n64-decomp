#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern s32 D_800D3190;
extern s32 D_801201D0;
extern s32 D_801201D4;
void func_8007DFC0(s32 arg0, s32 arg1)
{
    register s32 temp1;
    temp1 = arg0;
    temp1 = (temp1 + 0xF) & ~0xF;
    arg1 = (arg1 + 0xF) & ~0xF;
    D_800D3190 = temp1;
    *((s32 *) ((u8 *) D_800D3190 + 0)) = 0;
    *((s32 *) ((u8 *) D_800D3190 + 4)) = arg1 - 0x10;
    *((s32 *) ((u8 *) D_800D3190 + 8)) = 0;
    *((s32 *) ((u8 *) D_800D3190 + 0xC)) = 0;
    D_801201D0 = arg0;
    D_801201D4 = arg0 + arg1;
}

