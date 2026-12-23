#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern u8 wonderRankThresholds[];

typedef union {
    s32 i;
    struct { u8 b0, b1, b2, b3; } bytes;
} U80078424;

/**
 * Computes the score earned per minute and compares it with the Wonder rank thresholds. Returns the
 * first rank whose threshold exceeds the rate, or the top rank when all thresholds are met.
 */
u8 func_80078424(u16 elapsedFrames, u16 score) {
    U80078424 sp4;
    s32 scoreRate;

    if ((elapsedFrames != 0) && ((elapsedFrames / 60) != 0)) {
        scoreRate = (s32)((f32)score / (f32)((f64)(f32)elapsedFrames / 60.0));
        for (sp4.i = 0; sp4.i < 30; sp4.i++) {
            if (scoreRate < wonderRankThresholds[sp4.i]) {
                return sp4.bytes.b3;
            }
        }
        return 29;
    }
    return 0;
}

