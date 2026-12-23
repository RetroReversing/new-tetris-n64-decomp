s32 checkStartupTestValues(volatile s32 *arg0) {
    return (arg0[0] + 3 != 0) || (arg0[1] + 2 != 0) || (arg0[2] + 1 != 0);
}
