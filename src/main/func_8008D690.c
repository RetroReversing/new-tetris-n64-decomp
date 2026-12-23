#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/**
 * Raises a fixed point scale factor to an integer power and multiplies the input value by it. The
 * exponent's low three bits are discarded before exponentiation.
 */
f32 func_8008D690(f32 value, s32 fixedExponent, s16 integerPart, u16 fractionalPart) {
    f32 factor;
    f32 power;
    s32 iteration;

    fixedExponent = fixedExponent >> 3;
    if (fixedExponent == 0) return value;
    factor = ((f32)(integerPart << 16) + (f32)fractionalPart) / 65536.0f;
    iteration = 0;
    power = 1.0f;
    do {
        if (fixedExponent & 1) power *= factor;
        fixedExponent >>= 1;
        if (fixedExponent == 0) break;
        factor *= factor;
    } while (++iteration < 32);
    value *= power;
    return value;
}

