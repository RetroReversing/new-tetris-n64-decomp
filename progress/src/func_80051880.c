void markFinishTimerElapsed(void *);

void func_80051880(u8 *arg0) {
    register s32 var_s0;
    var_s0 = 0;
    if (var_s0 < *(u8 *)(arg0 + 5)) {
        do {
            markFinishTimerElapsed((void *)(((s32 *)(arg0 + 0xE12C))[var_s0] + 0x18));
            var_s0 += 1;
        } while (var_s0 < *(u8 *)(arg0 + 5));
    }
}
