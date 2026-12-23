#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
u32 getWonderAssetLoadProgress(s32);
extern s8 gWonderViewerAssets;
extern s32 D_800CF924[];
extern s32 D_800CF928[];
extern s32 wonderBackdropState;

/**
 * Returns how much of the selected Wonder asset has loaded as a percentage. It uses the asset's offset
 * range and clamps the result to 0 or 100 when the index is outside the active range.
 */
s32 func_80046280(s8 assetIndex) {
    register u32 percent;
    register s32 assetStartOffset;
    register s32 assetSize;
    register s32 loadedBytes;

    loadedBytes = getWonderAssetLoadProgress(wonderBackdropState);
    percent = 0;
    if (assetIndex > gWonderViewerAssets) {
        percent = 0;
    } else if (assetIndex < gWonderViewerAssets) {
        percent = 100;
    } else {
        if (assetIndex != 0) {
            assetStartOffset = D_800CF924[assetIndex];
        } else {
            assetStartOffset = 0;
        }
        assetSize = D_800CF928[assetIndex] - assetStartOffset;
        percent = ((u32)((loadedBytes - assetStartOffset) * 100) / (u32)assetSize) & 0xFF;
    }
    return percent;
}

