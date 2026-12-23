#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
u64 osGetTime(void);
extern u32 randomSeeds;
extern f32 randomUnitFloatValue;

/**
 * Reads the system time, stores its low 32 bits, and fills five timestamp and scaled-time samples with
 * those initial values.
 */
void func_800A3758(void) {
    u8 sampleIndex;

    randomSeeds = (u32)osGetTime();
    randomUnitFloatValue = (f32)(randomSeeds / 100001U);
    for (sampleIndex = 1; sampleIndex < 5; sampleIndex++) {
        (&randomSeeds)[sampleIndex] = randomSeeds;
        (&randomUnitFloatValue)[sampleIndex] = randomUnitFloatValue;
    }
}
