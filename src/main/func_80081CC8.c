#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/**
 * Checks three startup self test values against the expected sequence -3, -2, and -1. Returns zero
 * when all three match and nonzero when any value differs.
 */
s32 func_80081CC8(volatile s32 *testValues) {
    return (testValues[0] + 3 != 0) || (testValues[1] + 2 != 0) || (testValues[2] + 1 != 0);
}

