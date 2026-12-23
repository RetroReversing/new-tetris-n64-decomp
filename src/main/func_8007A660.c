#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
/**
 * Counts the set bits in a 32-bit flag value using a bit-by-bit scan.
 */
s32 func_8007A660(s32 *flags) {
    s32 remainingFlags;
    u32 bitIndex;
    s32 setBitCount;

    do { remainingFlags = *flags; } while (0);
    bitIndex = 0;
    setBitCount = 0;
    loop_goto_1:
    {
        if ((1 << bitIndex) & remainingFlags) {
            setBitCount += 1;
        }
        bitIndex = (bitIndex + 1);
    }
    if (bitIndex < 0x20U)
    {
        goto loop_goto_1;
    }
    return setBitCount;
}

