#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
extern s32 nextRandomNumber(void);

/**
 * Chooses a uniformly distributed piece variant from the inclusive range between the two supplied
 * endpoints.
 */
s32 func_800A35EC(s32 firstVariant, s32 lastVariant) {
    s32 swap;
    if (firstVariant == lastVariant) return firstVariant;
    if (lastVariant < firstVariant) {
        swap = firstVariant;
        firstVariant = lastVariant;
        lastVariant = swap;
    }
    return (nextRandomNumber() % (u32)(lastVariant - firstVariant + 1)) + firstVariant;
}

