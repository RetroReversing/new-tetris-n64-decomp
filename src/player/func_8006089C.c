#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/**
 * Generates the next piece seed by iterating a 32 bit shift and feedback sequence, collecting one
 * output bit per iteration.
 */
s32 func_8006089C(u32 seed) {
    register s32 nextSeed;
    register s32 bitIndex;
    seed = seed + 1;
    nextSeed = 0;
    for (bitIndex = 0; bitIndex < 0x20; bitIndex++) {
        seed = ((seed << 3) | ((seed >> 29) & 7)) ^ 0x80500000;
        nextSeed |= (seed & 1) << bitIndex;
    }
    return nextSeed;
}

