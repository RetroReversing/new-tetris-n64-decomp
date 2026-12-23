s32 countUntilByte(u8 *arg0, u8 arg1) {
    register s32 var_a2;
    var_a2 = 0;
    if ((*arg0 != arg1) && (*arg0 != 0)) {
        for (;;) {
            arg0 += 1;
            var_a2 += 1;
            if (arg1 != *arg0) {
                if (*arg0 != 0) continue;
            }
            break;
        }
    }
    return var_a2;
}
