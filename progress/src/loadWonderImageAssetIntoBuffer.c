/* identical to loadWonderImageAsset (matched), with its names changed by decompdecomp */
s32 waitForAssetTransfers();
s32 getWonderImageLoadSize(s32 *, s32);
s32 allocateScrollerAssetBuffer(s32);
void loadWonderImage(s32 *, s32, s32);
extern char gWonderImageAsset[];

/**
 * Waits for asset transfers, allocates a buffer sized for the selected Wonder image, and loads the
 * image into it. Stores the allocated buffer address through the output pointer.
 */
void loadWonderImageAssetIntoBuffer(s32 *bufferAddress, s32 imageIndex) {
    waitForAssetTransfers();
    *bufferAddress = allocateScrollerAssetBuffer(getWonderImageLoadSize(gWonderImageAsset, imageIndex));
    loadWonderImage(gWonderImageAsset, *bufferAddress, imageIndex);
}
