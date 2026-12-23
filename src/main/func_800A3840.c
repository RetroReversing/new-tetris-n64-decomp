#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
u32 advanceRandomSeed(u32);
/**
 * Returns a pseudorandom integer within the inclusive bounds, swapping them first when supplied in
 * reverse order.
 */
s32 func_800A3840(u8 seedIndex, s32 lowerBound, s32 upperBound) {
    if (lowerBound == upperBound) return lowerBound;
    if (upperBound < lowerBound) {
        s32 swapValue = lowerBound;
        lowerBound = upperBound;
        upperBound = swapValue;
    }
    return (advanceRandomSeed(seedIndex) % (u32)(upperBound - lowerBound + 1)) + lowerBound;
}

