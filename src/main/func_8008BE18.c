#include "decompdecomp_sync_b63d8b737a7a7172e80c.h"
#line 1 "func.c"
void debugPrint();
extern char D_800DFA04[];
extern char D_800DFA1C[];
extern f64 D_800DFB10;
extern f64 D_800DFB18;
extern f64 D_800DFB20;

/**
 * Computes audio pitch from the requested sample rate, clamps values above the supported maximum, and
 * corrects negative results while reporting both conditions in debug output.
 */
f32 func_8008BE18(u16 sampleRate) {
    f32 pitch;

    if ((s32) sampleRate <= 0) {
        return 0.0f;
    }
    pitch = (f32) ((D_800DFB10 / (f64) (f32) (0xDA7A68 / (s32) sampleRate) * D_800DFB18) / D_800DFB20);
    if ((f64) pitch >= 2.0) {
        debugPrint(&D_800DFA04, (f64) pitch);
        pitch = 1.0f;
    }
    if ((f64) pitch < 0.0) {
        pitch = (f32) ((f64) pitch * -1.0);
        debugPrint(&D_800DFA1C);
    }
    return pitch;
}

