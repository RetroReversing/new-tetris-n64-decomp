#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 updateWonderHallEffect(void *, s32);
/**
 * Updates each of the twenty Wonder Hall effect slots and checks their completion results. When every
 * effect is finished, marks the controller state as complete.
 */
void func_80069830(u8 *effectSlots)
{
    register u32 slotIndex;
    register s32 allEffectsFinished;
    register s32 effectResult;

    slotIndex = 0;
    allEffectsFinished = 1;
    if (0U < 0x14U) {
        for (; slotIndex < 20U; slotIndex++) {
            effectResult = updateWonderHallEffect((u8 *)((s8 *)effectSlots + slotIndex * 0x30 + 0x2C), 1);
            if (effectResult != 1) {
                allEffectsFinished = 0;
            }
        }
    }
    if (allEffectsFinished != 0) {
        effectSlots[0] = 0;
        effectSlots[1] = 2;
        effectSlots[2] = 1;
    }
}

