#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
void func_800ACD4C(void *arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4)
{
    register void *temp_v0;
    if ((*(s32 *)arg0) & 0x800) {
        arg1 = (arg1 & 7) + 1;
        temp_v0 = (void *)(*(s32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 8)) + 0x28) + (arg1 << 6));
        *(f32 *)((s8 *)temp_v0 + 0x10) = arg2;
        *(f32 *)((s8 *)temp_v0 + 0x14) = arg3;
        *(f32 *)((s8 *)temp_v0 + 0x18) = arg4;
    }
}

