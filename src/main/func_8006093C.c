#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
f32 cosineApproximation(f32);                             /* extern */
extern f32 D_800DD2C0;
extern u16 cosineLookupTable[];

/**
 * Builds the game's 1024-entry fixed-point cosine lookup table. Each entry samples cosine at an angle
 * spaced by pi over 512 radians and scales the result by 16384.
 */
void func_8006093C(void) {
    register u32 angleIndex;
    register f32 angle;

    angleIndex = 0;
    if (0U < 0x400U) {
        for (; angleIndex < 1024U; angleIndex++) {
            angle = ((f32) angleIndex * 3.1415927f) / 512.0f;
            cosineLookupTable[angleIndex] = (s32)(cosineApproximation(angle) * 16384.0f);
        }
    }
}

