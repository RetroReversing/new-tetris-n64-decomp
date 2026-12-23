#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 updateGridMotionTargets(void *);

/**
 * Advances the grid's horizontal and vertical motion values for the requested number of frames. When
 * its motion timer expires, it refreshes the target values and resets the timer.
 */
void func_800761D0(u8 *grid, s32 frameCount) {
    s32 column;
    s32 row;
    s32 framesRemaining;

    framesRemaining = frameCount;
    if (frameCount > 0) {
        do {
            for (row = 0; row < 0x18; row++) {
                for (column = 0; column < 0x10; column++) {
                    *(s32 *)((char *)grid + (row << 6) + (column << 2)) += *(s32 *)((char *)grid + (row << 6) + (column << 2) + 0xC00);
                    *(s32 *)((char *)grid + (row << 6) + (column << 2) + 0x600) += *(s32 *)((char *)grid + (row << 6) + (column << 2) + 0x1200);
                }
            }
            *(u8 *)(grid + 0x1800) -= 1;
            if (*(u8 *)(grid + 0x1800) == 0) {
                updateGridMotionTargets(grid);
                *(s8 *)(grid + 0x1800) = 0x20;
            }
        } while (--framesRemaining > 0);
    }
}

