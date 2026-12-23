#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
void func_800A6B60(void *arg0, f32 arg1);
void applySelectedJointMotion(void *arg0, f32 arg1);

void func_800A6B14(void *arg0, f32 arg1) {
    if (*(s32 *)((u8 *)arg0 + 0xC) == 1) {
        applySelectedJointMotion(arg0, arg1);
    } else {
        func_800A6B60(arg0, arg1);
    }
}

