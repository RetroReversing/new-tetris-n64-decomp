#include "decompdecomp_sync_6133539f3479c4b00ea5.h"
#line 1 "func.c"
f32 dotProduct3(void *, void *);
f32 sqrtf(f32);
extern f64 vectorNormalizeEpsilon;

/**
 * Computes a vector's length and divides each component by it when the length exceeds the
 * normalization threshold. Returns the original length, or zero for a near-zero vector.
 */
f32 func_800B0040(void *vector) {
    f32 length;
    length = sqrtf(dotProduct3(vector, vector));
    if (vectorNormalizeEpsilon < (f64) length) {
        *(f32 *)((s8 *)vector + 0) = *(f32 *)((s8 *)vector + 0) / length;
        *(f32 *)((s8 *)vector + 4) = *(f32 *)((s8 *)vector + 4) / length;
        *(f32 *)((s8 *)vector + 8) = *(f32 *)((s8 *)vector + 8) / length;
        return length;
    }
    return 0.0f;
}

