#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
u32 getWonderAssetLoadProgress(s32);
extern s32 D_800CF928;
extern s32 wonderBackdropState;

/**
 * Returns how many bytes remain before the selected Wonder asset finishes loading. It returns zero
 * when the loaded byte count has reached the asset's total size.
 */
s32 func_80046388(s8 assetIndex) {
    register u32 assetByteCount;
    register u32 remainingBytes;
    register u32 loadedBytes;

    loadedBytes = getWonderAssetLoadProgress(wonderBackdropState);
    assetByteCount = *(&D_800CF928 + assetIndex);
    remainingBytes = (loadedBytes >= assetByteCount) ? (s32) (0) : (s32) (assetByteCount - loadedBytes);
    return remainingBytes;
}

