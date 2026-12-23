#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
s32 waitForAssetTransfers();
s32 getWonderImageLoadSize(s32 *, s32);
s32 allocateScrollerAssetBuffer(s32);
void loadWonderImage(s32 *, s32, s32);
extern char gWonderImageAsset[];

/**
 * Waits for earlier asset transfers, allocates enough space for the selected Wonder image, and starts
 * loading it. The allocated address is returned through loadedImageAddress.
 */
void func_800570B0(s32 *loadedImageAddress, s32 imageIndex) {
    waitForAssetTransfers();
    *loadedImageAddress = allocateScrollerAssetBuffer(getWonderImageLoadSize(gWonderImageAsset, imageIndex));
    loadWonderImage(gWonderImageAsset, *loadedImageAddress, imageIndex);
}

