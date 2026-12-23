#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern s32 *sidewaysPiecePreviewAllocation;
void sortEntryRange(s32 arg0, u8 arg1, u8 arg2, u8 arg3);

/** Sorts display list entries in three passes, grouping runs by their shared key fields for rendering. */
void func_800423F0(s32 entryCount) {
    register s32 rangeStart;
    register s32 rangeEnd;
    register u8 *rangeBase;
    register u8 *entry;

    if ((u8) entryCount == 0 || (u8) entryCount >= 0xC9) return;
    if (sidewaysPiecePreviewAllocation != NULL) {
        sortEntryRange((s32) sidewaysPiecePreviewAllocation, 0, (u8) entryCount - 1, 0);
        rangeStart = 0;
        do {
            rangeEnd = rangeStart & 0xFF;
            rangeBase = (u8 *)*sidewaysPiecePreviewAllocation + rangeStart * 8;
            entry = (u8 *)*sidewaysPiecePreviewAllocation + rangeEnd * 8;
            if ((rangeEnd < (s32)((u8) entryCount)) && (*(s16 *)entry == *(s16 *)rangeBase)) {
                do {
                    rangeEnd = (rangeEnd + 1) & 0xFF;
                    entry = (u8 *)*sidewaysPiecePreviewAllocation + rangeEnd * 8;
                } while ((rangeEnd < (s32)((u8) entryCount)) && (*(s16 *)entry == *(s16 *)rangeBase));
            }
            if (rangeStart != rangeEnd) {
                sortEntryRange((s32) sidewaysPiecePreviewAllocation, rangeStart, rangeEnd - 1, 1);
                rangeStart = rangeEnd & 0xFF;
            } else {
                rangeStart = (rangeStart + 1) & 0xFF;
            }
        } while (rangeStart < 3);

        rangeStart = 0;
        do {
            rangeEnd = rangeStart & 0xFF;
            rangeBase = (u8 *)*sidewaysPiecePreviewAllocation + rangeStart * 8;
            entry = (u8 *)*sidewaysPiecePreviewAllocation + rangeEnd * 8;
            if ((rangeEnd < (s32)((u8) entryCount)) && (*(s16 *)entry == *(s16 *)rangeBase) && (entry[6] == rangeBase[6])) {
                do {
                    rangeEnd = (rangeEnd + 1) & 0xFF;
                    entry = (u8 *)*sidewaysPiecePreviewAllocation + rangeEnd * 8;
                } while ((rangeEnd < (s32)((u8) entryCount)) && (*(s16 *)entry == *(s16 *)rangeBase) && (entry[6] == rangeBase[6]));
            }
            if (rangeStart != rangeEnd) {
                sortEntryRange((s32) sidewaysPiecePreviewAllocation, rangeStart, rangeEnd - 1, 2);
                rangeStart = rangeEnd & 0xFF;
            } else {
                rangeStart = (rangeStart + 1) & 0xFF;
            }
        } while (rangeStart < 3);

        rangeStart = 0;
        do {
            rangeEnd = rangeStart & 0xFF;
            rangeBase = (u8 *)*sidewaysPiecePreviewAllocation + rangeStart * 8;
            entry = (u8 *)*sidewaysPiecePreviewAllocation + rangeEnd * 8;
            if ((rangeEnd < (s32)((u8) entryCount)) && (*(s16 *)entry == *(s16 *)rangeBase) && (entry[6] == rangeBase[6]) && (entry[5] == rangeBase[5])) {
                do {
                    rangeEnd = (rangeEnd + 1) & 0xFF;
                    entry = (u8 *)*sidewaysPiecePreviewAllocation + rangeEnd * 8;
                } while ((rangeEnd < (s32)((u8) entryCount)) && (*(s16 *)entry == *(s16 *)rangeBase) && (entry[6] == rangeBase[6]) && (entry[5] == rangeBase[5]));
            }
            if (rangeStart != rangeEnd) {
                sortEntryRange((s32) sidewaysPiecePreviewAllocation, rangeStart, rangeEnd - 1, 3);
                rangeStart = rangeEnd & 0xFF;
            } else {
                rangeStart = (rangeStart + 1) & 0xFF;
            }
        } while (rangeStart < 3);
    }
}
