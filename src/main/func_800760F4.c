#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 updateGridMotionTargets(void *);

/**
 * Initializes horizontal and vertical motion targets across the grid, then updates the grid's motion
 * state and sets its duration to 32.
 */
void func_800760F4(u8 *motionGrid) {
    s32 column;
    s32 row;

    for (row = 0; row < 0x18; row++) {
        for (column = 0; column < 0x10; column++) {
            *(s32 *)(motionGrid + (row << 6) + (column << 2)) = ((column << 24) + 0x07000000) / 24;
            *(s32 *)(motionGrid + (row << 6) + (column << 2) + 0x600) = ((row << 24) + 0x02000000) / 24;
        }
    }
    updateGridMotionTargets(motionGrid);
    *(s8 *)(motionGrid + 0x1800) = 0x20;
}

