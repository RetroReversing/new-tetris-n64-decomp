void func_80073170(s32);
void releaseMemoryBlock(s32);

void func_80073AC4(u8 *arg0) {
    register s32 var_s0;
    var_s0 = 0;
    if (var_s0 < *(u8 *)(arg0 + 4)) {
        do {
            func_80073170(*(s32 *)(arg0 + 0) + var_s0 * 0xC);
            var_s0 += 1;
        } while (var_s0 < *(u8 *)(arg0 + 4));
    }
    releaseMemoryBlock(*(s32 *)(arg0 + 0));
}
