void applyEnabledJointMotion(void *arg0, f32 arg1);
void applySelectedJointMotion(void *arg0, f32 arg1);

/**
 * Applies joint motion using the selected-joint routine for mode 1, or the enabled-joint routine for
 * other modes.
 */
void applyJointMotionByMode(void *arg0, f32 arg1) {
    if (*(s32 *)((u8 *)arg0 + 0xC) == 1) {
        applySelectedJointMotion(arg0, arg1);
    } else {
        applyEnabledJointMotion(arg0, arg1);
    }
}
