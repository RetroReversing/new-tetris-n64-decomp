#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void *allocateScrollerAssetBuffer(s32);
extern void *D_8011FC00;

/**
 * Allocates storage for the requested number of scroller assets, initializes the state fields, and
 * clears each entry.
 */
void func_8006F198(s32 assetCount) {
    register void *scrollerState;
    register s32 remainingAssets;
    register s32 *assetEntries;
    scrollerState = D_8011FC00;
    *(u8 *)((s8 *)scrollerState + 6) = 0xFF;
    *(u8 *)((s8 *)scrollerState + 4) = assetCount;
    *(u8 *)((s8 *)scrollerState + 5) = 0;
    *(s32 **)((s8 *)scrollerState + 0) = allocateScrollerAssetBuffer(assetCount * 4);
    remainingAssets = *(u8 *)((s8 *)scrollerState + 4);
    assetEntries = *(s32 **)((s8 *)scrollerState + 0);
    if (remainingAssets > 0) {
        do {
            remainingAssets -= 1;
            assetEntries += 1;
            *(assetEntries - 1) = 0;
        } while (remainingAssets > 0);
    }
}

