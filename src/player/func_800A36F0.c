#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
f32 randomUnitFloat(void);

/**
 * Returns a pseudorandom float between the two supplied endpoints. Swaps reversed endpoints before
 * scaling the unit random value.
 */
f32 func_800A36F0(f32 minimum, f32 maximum) {
    f32 temporary;
    if (minimum == maximum)
        return minimum;
    if (maximum < minimum) {
        temporary = minimum;
        minimum = maximum;
        maximum = temporary;
    }
    return randomUnitFloat() * (maximum - minimum) + minimum;
}

