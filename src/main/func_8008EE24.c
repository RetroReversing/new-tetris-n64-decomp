#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
extern f64 D_800DFB90;

typedef struct {
    char pad0[0x44];
    s32 m44;
} Rec_func_8008EE24_arg0;

/**
 * Scales a sample count by the audio buffer's rate relative to the system rate. It rounds the result
 * down to a multiple of 16 samples.
 */
s32 func_8008EE24(void *audioBuffer, s32 sampleCount) {
    s32 scaledSampleCount;
    f32 scaledSamples;
    scaledSamples = (f32)(((f64)((f32)sampleCount * (f32)(((Rec_func_8008EE24_arg0 *)audioBuffer)->m44))) / D_800DFB90);
    scaledSampleCount = (s32)scaledSamples;
    scaledSampleCount &= ~0xF;
    return scaledSampleCount;
}

