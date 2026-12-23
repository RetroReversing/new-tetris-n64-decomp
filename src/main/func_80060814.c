#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern u32 randomGeneratorState;

/**
 * Advances the shared pseudorandom generator state and assembles the generated bits into a 32-bit
 * value. Returns that value for callers needing randomized game behavior.
 */
u32 func_80060814(void) {
    register s32 randomBits;
    register s32 bitIndex;

    randomGeneratorState = randomGeneratorState + 1;
    randomBits = 0;
    for (bitIndex = 0; bitIndex < 0x20; bitIndex++) {
        randomGeneratorState = ((randomGeneratorState << 3) | ((randomGeneratorState >> 29) & 7)) ^ 0x80500000;
        randomBits |= (randomGeneratorState & 1) << bitIndex;
    }
    randomGeneratorState = randomBits;
    return randomBits;
}

