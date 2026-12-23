#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void initializeIndicatorRow(u8 *arg0, u8 arg1);

/** Initializes each 12-byte landfill entry with the supplied value, using the entry count stored in the scroller. */
void func_80073784(u8 *landfillScroller, u8 initialValue) {
    register s32 entryIndex;

    entryIndex = 0;
    if (entryIndex < *(u8 *)((s8 *)landfillScroller + 4)) {
        do {
            initializeIndicatorRow((u8 *)(*(s32 *)landfillScroller + entryIndex * 0xC), initialValue);
            entryIndex++;
        } while (entryIndex < *(u8 *)((s8 *)landfillScroller + 4));
    }
}
