#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern s32 *sidewaysPiecePreviewAllocation;

/**
 * Resets all 200 sideways piece preview entries to their empty marker and zero coordinates.
 */
void func_80041E88(void) {
    register u8 entryIndex;
    register u8 *entry;

    if (sidewaysPiecePreviewAllocation != NULL) {
        for (entryIndex = 0; entryIndex < 200; entryIndex++) {
            entry = (u8 *)((s32)*sidewaysPiecePreviewAllocation + entryIndex * 8);
            *(s16 *)entry = -0x8000;
            *(s8 *)(entry + 2) = 0;
            *(s8 *)(entry + 3) = 0;
            *(s8 *)(entry + 4) = 0;
        }
    }
}

