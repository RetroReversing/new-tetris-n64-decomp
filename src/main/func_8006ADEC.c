#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern void advanceTimedCounter(void *timer, s32 elapsedTicks);

/** Advances each active timer in the gameplay collection by the elapsed tick count. */
void func_8006ADEC(u8 *timerCollection, s32 elapsedTicks) {
    register u8 *timer;
    register u32 timerIndex;

    timer = timerCollection + 4;
    timerIndex = 0;
    for (; timerIndex < 0x2C; timer += 0x12) {
        if (*timer != 0) {
            advanceTimedCounter(timer + 4, elapsedTicks);
        }
        timerIndex++;
    }
}
