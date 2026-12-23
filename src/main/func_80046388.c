#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
u32 getWonderAssetLoadProgress(s32);
extern s32 D_800CF928;
extern s32 D_8011FCF0;

/**
 * Returns how many bytes remain before the selected Wonder asset finishes loading. It returns zero
 * when the loaded byte count has reached the asset's total size.
 */
s32 func_80046388(s8 assetIndex) {
    register u32 assetByteCount;
    register u32 remainingBytes;
    register u32 loadedBytes;

    loadedBytes = getWonderAssetLoadProgress(D_8011FCF0);
    assetByteCount = *(&D_800CF928 + assetIndex);
    remainingBytes = (loadedBytes >= assetByteCount) ? (s32) (0) : (s32) (assetByteCount - loadedBytes);
    return remainingBytes;
}

