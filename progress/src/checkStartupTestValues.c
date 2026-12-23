/**
 * Checks three startup self test values against the expected sequence -3, -2, and -1. Returns zero
 * when all three match and nonzero when any value differs.
 */
s32 checkStartupTestValues(volatile s32 *testValues) {
    return (testValues[0] + 3 != 0) || (testValues[1] + 2 != 0) || (testValues[2] + 1 != 0);
}
