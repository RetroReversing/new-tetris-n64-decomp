s32 updatePulsingOverlayAlpha(s32);
void processStateTransitions(void *);

void func_800720C0(u8 *arg0) {
    register s32 var_s0;
    register s32 var_s1;
    *(s8 *)(arg0 + 0x88) = 1;
    var_s1 = 0;
    var_s0 = *(s32 *)(arg0 + 0x80);
    if (var_s1 < *(u8 *)(arg0 + 0x7C)) {
        do {
            updatePulsingOverlayAlpha(var_s0);
            var_s1++;
            var_s0 += 0x34;
        } while (var_s1 < *(u8 *)(arg0 + 0x7C));
    }
    processStateTransitions(arg0);
}
