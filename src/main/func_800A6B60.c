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

void func_800A6B60(void *arg0, f32 arg1) {
    u8 *src;
    s32 n;
    f32 *dst;
    src = *(u8 **)((u8 *)arg0 + 0x1C);
    n = *(s32 *)((u8 *)arg0 + 0x14);
    dst = *(f32 **)((u8 *)arg0 + 0x10);
    if (n != 0) {
        do {
            if (n & 1) {
                *dst += *(*(f32 **)(src + 0x10)) * arg1;
                src += 0x14;
            }
            dst++;
            n >>= 1;
        } while (n != 0);
    }
}

