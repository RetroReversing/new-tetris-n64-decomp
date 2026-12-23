#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void *allocateScrollerAssetBuffer(s32);
extern u8 *gAiPieceAnimationState;

/**
 * Allocates storage for the requested scroller assets and clears each 0x160-byte record. It also
 * initializes the shared scroller state and stores the asset count.
 */
void func_8006EE34(s32 assetCount, s32 initialState) {
    register u8 *scroller;
    register s32 remainingAssets;
    register u8 *assetData;

    scroller = gAiPieceAnimationState;
    *((s32 *)(scroller + 8)) = initialState;
    scroller[6] = 0xFF;
    scroller[5] = 0;
    *((s8 *)(scroller + 4)) = (s8)assetCount;
    *((void **)(scroller + 0)) = allocateScrollerAssetBuffer(assetCount * 0x160);
    assetData = *((u8 **)(scroller + 0));
    remainingAssets = assetCount;
    if (remainingAssets > 0) {
        do {
            remainingAssets -= 1;
            assetData += 0x160;
            *(assetData - 0x160) = 0;
        } while (remainingAssets > 0);
    }
}

