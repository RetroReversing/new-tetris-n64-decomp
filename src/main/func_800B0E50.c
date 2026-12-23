#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/**
 * Clamps a float to the unit interval and extracts its normalized 8-bit value from the IEEE-754
 * representation.
 */
s32 func_800B0E50(f32 value) {
    s32 exponent;
    u32 floatBits;

    if ((f64) value > 1.0) value = 1.0f;
    if ((f64) value < 0.0) value = 0.0f;
    floatBits = *(u32 *)&value;
    exponent = ((s32) (floatBits & 0x7F800000) >> 0x17) - 0x7F;
    if (exponent == 0) return 0xFF;
    floatBits = (floatBits & 0x7FFFFF | 0x800000) >> 0x10;
    if (exponent < -8) return 0;
    if (exponent < 0) floatBits >>= exponent;
    return floatBits & 0xFF;
}

