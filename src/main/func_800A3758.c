#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
u64 osGetTime(void);
extern u32 D_80129340;
extern f32 D_80129358;

/**
 * Reads the system time, stores its low 32 bits, and fills five timestamp and scaled-time samples with
 * those initial values.
 */
void func_800A3758(void) {
    u8 sampleIndex;

    D_80129340 = (u32)osGetTime();
    D_80129358 = (f32)(D_80129340 / 100001U);
    for (sampleIndex = 1; sampleIndex < 5; sampleIndex++) {
        (&D_80129340)[sampleIndex] = D_80129340;
        (&D_80129358)[sampleIndex] = D_80129358;
    }
}
