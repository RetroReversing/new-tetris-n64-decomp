#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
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
void func_8007FBB0(s32 *bufferAddress, s32 imageIndex) {
    waitForAssetTransfers();
    *bufferAddress = allocateScrollerAssetBuffer(getWonderImageLoadSize(gWonderImageAsset, imageIndex));
    loadWonderImage(gWonderImageAsset, *bufferAddress, imageIndex);
}

