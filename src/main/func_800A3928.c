#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
f32 getRandomNormalizedValue(u8);

/** Returns a random float scaled between the supplied bounds, swapping them if reversed. */
f32 func_800A3928(u8 randomStream, f32 minimum, f32 maximum) {
    if (minimum == maximum) return minimum;
    if (maximum < minimum) {
        f32 lowerBound = minimum;
        minimum = maximum;
        maximum = lowerBound;
    }
    return (getRandomNormalizedValue(randomStream) * (maximum - minimum)) + minimum;
}
