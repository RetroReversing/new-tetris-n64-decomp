#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern s32 updateQueueEntry(void *, s32);

/**
 * Updates each queued board-piece entry using the requested mode. Clears the queue count after
 * processing all entries.
 */
void func_8006DBB8(void *queueEntries, s32 updateMode) {
    register s32 remainingEntries;
    register u8 *entry;
    remainingEntries = *(u16 *)((s8 *)queueEntries + 0x12C2);
    entry = queueEntries;
    if ((s32)remainingEntries > 0) {
        do {
            updateQueueEntry(entry, updateMode);
            remainingEntries--;
            entry += 8;
        } while ((s32)remainingEntries > 0);
    }
    *(u16 *)((s8 *)queueEntries + 0x12C2) = 0;
}

