#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
extern f64 D_800E0908;

/**
 * Adds an event to the circular game history when its frame age is within the accepted window. It
 * advances the write index and stores the event's ID and two coordinates.
 */
void func_800A3300(void *eventHistory, void *event) {
    s16 frameAge;
    s8 *historyEntry;

    frameAge = (s16)(((*(s16 *)((s8 *)(eventHistory) + (0))) - (*(s16 *)((s8 *)(eventHistory) + (2))) + 0x12C) % 300);
    if (!(D_800E0908 < (f64) frameAge) || (frameAge < 0x12B)) {
        historyEntry = *(s8 **)((s8 *)(eventHistory) + (0x10));
        historyEntry += (*(s16 *)((s8 *)(eventHistory) + (0))) * 8;
        (*(s32 *)((s8 *)(eventHistory) + (8))) = (s32) ((*(s32 *)((s8 *)(eventHistory) + (8))) + 1);
        (*(s16 *)((s8 *)(eventHistory) + (0))) = (s16) (((*(s16 *)((s8 *)(eventHistory) + (0))) + 1) % 300);
        (*(s32 *)((s8 *)(historyEntry) + (0))) = (s32) (*(u16 *)((s8 *)(event) + (0)));
        (*(s16 *)((s8 *)(historyEntry) + (4))) = (s16) (*(s8 *)((s8 *)(event) + (2)));
        (*(s16 *)((s8 *)(historyEntry) + (6))) = (s16) (*(s8 *)((s8 *)(event) + (3)));
    }
}

