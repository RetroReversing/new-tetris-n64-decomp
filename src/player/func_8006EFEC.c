#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 advancePiecePreviewAnimation(s32 *arg0);
void setPlayerVisualState(void *arg0, u8 arg1);
extern void *D_8011FC00;

/**
 * Walks the active preview slots, updates each occupied preview's visual state, and advances its
 * animation.
 */
void func_8006EFEC(void) {
    register void *previewManager = D_8011FC00;
    register s32 *previewSlot;
    register s32 remainingPreviewCount;

    remainingPreviewCount = *((u8 *)previewManager + 5);
    previewSlot = *(s32 **)previewManager;
    if (remainingPreviewCount != 0) {
        do {
            if (*previewSlot != 0) {
                setPlayerVisualState((void *)((s32)*previewSlot + 0x28), *((u8 *)previewManager + 6));
                advancePiecePreviewAnimation(previewSlot);
                remainingPreviewCount--;
            }
            previewSlot++;
        } while (remainingPreviewCount != 0);
    }
}

