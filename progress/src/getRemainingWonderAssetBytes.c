u32 getWonderAssetLoadProgress(s32);
extern s32 D_800CF928;
extern s32 wonderBackdropState;

/**
 * Returns how many bytes remain before the selected Wonder asset finishes loading. It returns zero
 * when the loaded byte count has reached the asset's total size.
 */
s32 getRemainingWonderAssetBytes(s8 assetIndex) {
    register u32 assetByteCount;
    register u32 remainingBytes;
    register u32 loadedBytes;

    loadedBytes = getWonderAssetLoadProgress(wonderBackdropState);
    assetByteCount = *(&D_800CF928 + assetIndex);
    remainingBytes = (loadedBytes >= assetByteCount) ? (s32) (0) : (s32) (assetByteCount - loadedBytes);
    return remainingBytes;
}
