#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern char D_800DE9B4[];
extern char D_800DE9CC[];
void reportAssertionFailure(s32, s32, s32);
s32 advanceScrollerEntry(void *, s32);
void setEndScrollerFlagFromPlacementText(u8 *);
s32 func_8008080C(void *, s32);

/**
 * Advances the end scroller through its entries for up to the requested number of frames. Returns 1
 * when the scroller is done or inactive, and 0 when more updates are needed.
 */
s32 func_8008023C(u8 *scroller, s32 frameLimit) {
    s32 frameCount;
    register u32 entryIndex;
    register s32 entry;
    register s32 entryResult;

    frameCount = 0;
    if (scroller[0] == 0) {
        reportAssertionFailure((s32)D_800DE9B4, (s32)D_800DE9CC, 0x1C4);
    }
    setEndScrollerFlagFromPlacementText(scroller);
    if (scroller[1] != 0) {
        return 1;
    }
    func_8008080C(scroller + 0x104, frameLimit + 1);
    if (frameCount < frameLimit) {
loop_5:
        entryIndex = *(u32 *)(scroller + 0xFC);
        entry = *(s32 *)(scroller + 0xF8) + (entryIndex * 0x1C);
        if (*(u32 *)(scroller + 0x100) >= entryIndex) {
            do {
                entryResult = advanceScrollerEntry((void *)entry, 1);
                switch (entryResult) {
                case 1:
                    *(u32 *)(scroller + 0xFC) = *(u32 *)(scroller + 0xFC) + 1;
                    break;
                case 2:
                    if (*(u32 *)(scroller + 0x100) < (u32)(*(s32 *)(scroller + 0xF4) - 1)) {
                        *(u32 *)(scroller + 0x100) = *(u32 *)(scroller + 0x100) + 1;
                    }
                    break;
                }
                entryIndex += 1;
                entry += 0x1C;
            } while (*(u32 *)(scroller + 0x100) >= entryIndex);
        }
        if (*(u32 *)(scroller + 0xFC) > *(u32 *)(scroller + 0x100)) {
            return 1;
        }
        frameCount += 1;
        if (frameCount >= frameLimit) {
            goto block_16;
        }
        goto loop_5;
    }
block_16:
    return 0;
}

