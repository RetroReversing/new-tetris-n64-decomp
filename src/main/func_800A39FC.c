#include "decompdecomp_sync_6133539f3479c4b00ea5.h"
#line 1 "func.c"
extern s32 elapsedGameTimeSeconds;
#define F(o) (*(s32 *)((s8 *)&elapsedGameTimeSeconds + (o)))
/**
 * Adds elapsed seconds to the game clock and rolls over seconds, minutes, hours, and day fields at
 * their limits.
 */
void func_800A39FC(s32 elapsedSeconds) {
    F(4) = elapsedSeconds;
    F(0) = F(0) + elapsedSeconds;
    F(8) = F(8) + elapsedSeconds;
    while (F(8) >= 0x3C) {
        F(8) = F(8) - 0x3C;
        if (++F(0xC) == 0x3C) {
            F(0xC) = 0;
            if (++F(0x10) == 0x3C) {
                F(0x10) = 0;
                if (++F(0x14) == 0x18) {
                    F(0x14) = 0;
                }
            }
        }
    }
}
