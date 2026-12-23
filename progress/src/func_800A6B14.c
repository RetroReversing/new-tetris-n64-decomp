void applyEnabledJointMotion(void *arg0, f32 arg1);
void applySelectedJointMotion(void *arg0, f32 arg1);

void func_800A6B14(void *arg0, f32 arg1) {
    if (*(s32 *)((u8 *)arg0 + 0xC) == 1) {
        applySelectedJointMotion(arg0, arg1);
    } else {
        applyEnabledJointMotion(arg0, arg1);
    }
}
