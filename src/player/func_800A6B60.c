#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
void func_800A6B60(void *jointMotion, f32 weight) {
    u8 *motionEntries;
    s32 jointMask;
    f32 *jointValues;
    motionEntries = *(u8 **)((u8 *)jointMotion + 0x1C);
    jointMask = *(s32 *)((u8 *)jointMotion + 0x14);
    jointValues = *(f32 **)((u8 *)jointMotion + 0x10);
    if (jointMask != 0) {
        do {
            if (jointMask & 1) {
                *jointValues += *(*(f32 **)(motionEntries + 0x10)) * weight;
                motionEntries += 0x14;
            }
            jointValues++;
            jointMask >>= 1;
        } while (jointMask != 0);
    }
}
