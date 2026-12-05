#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_800ACD94(void *arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5)
{
    register void *temp_v0;
    if ((*(s32 *)arg0) & 0x800) {
        arg1 = arg1 & 7;
        temp_v0 = *(void **)((s8 *)(*(s32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 8)) + 0x38)) + (arg1 << 2));
        *(f32 *)((s8 *)temp_v0 + 0xC) = arg2;
        *(f32 *)((s8 *)temp_v0 + 0x10) = arg3;
        *(f32 *)((s8 *)temp_v0 + 0x14) = arg4;
        *(f32 *)((s8 *)temp_v0 + 8) = arg5;
    }
}
