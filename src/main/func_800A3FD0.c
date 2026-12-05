#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
typedef struct { f32 m[4][4]; } M4x4;
void func_800AF558(void *arg0, void *arg1, void *arg2);
void func_800B04BC(void *arg0, f32 arg1, f32 arg2, s32 arg3);

void func_800A3FD0(u8 *arg0, f32 arg1, f32 arg2, s32 arg3) {
    M4x4 sp60;
    M4x4 sp20;
    func_800B04BC(&sp60, arg1, arg2, arg3);
    sp20 = *(M4x4 *)(arg0 + 0x4C);
    func_800AF558(arg0 + 0x4C, &sp60, &sp20);
    if (arg3) { }
}

