#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
void applyEnabledJointMotion(void *arg0, f32 arg1);
void applySelectedJointMotion(void *arg0, f32 arg1);

/**
 * Applies joint motion using the selected-joint routine for mode 1, or the enabled-joint routine for
 * other modes.
 */
void func_800A6B14(void *arg0, f32 arg1) {
    if (*(s32 *)((u8 *)arg0 + 0xC) == 1) {
        applySelectedJointMotion(arg0, arg1);
    } else {
        applyEnabledJointMotion(arg0, arg1);
    }
}

