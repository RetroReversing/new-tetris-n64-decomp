s32 waitForAssetTransfers();
s32 getWonderImageLoadSize(s32 *, s32);
s32 allocateScrollerAssetBuffer(s32);
void loadWonderImage(s32 *, s32, s32);
extern char gWonderImageAsset[];

/**
 * Waits for earlier asset transfers, allocates enough space for the selected Wonder image, and starts
 * loading it. The allocated address is returned through loadedImageAddress.
 */
void loadWonderImageAsset(s32 *loadedImageAddress, s32 imageIndex) {
    waitForAssetTransfers();
    *loadedImageAddress = allocateScrollerAssetBuffer(getWonderImageLoadSize(gWonderImageAsset, imageIndex));
    loadWonderImage(gWonderImageAsset, *loadedImageAddress, imageIndex);
}
