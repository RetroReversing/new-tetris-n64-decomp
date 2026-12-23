void *allocateScrollerAssetBuffer(s32);

void func_80050650(void *arg0, s32 arg1) {
    register u8 *var_s0;
    register s32 var_s1;
    *((s32 *)((u8 *)arg0 + 4)) = arg1;
    *((s32 *)((u8 *)arg0 + 8)) = 0;
    *((s32 **)((u8 *)arg0 + 0)) = allocateScrollerAssetBuffer(arg1);
    var_s1 = arg1;
    var_s0 = *((u8 **)((u8 *)arg0 + 0));
    if (var_s1 > 0) {
        do {
            var_s1 -= 1;
            var_s0 += 1;
            *(var_s0 - 1) = 0;
        } while (var_s1 > 0);
    }
}
