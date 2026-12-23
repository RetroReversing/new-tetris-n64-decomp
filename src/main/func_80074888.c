#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
typedef s32 M2C_UNK;

void readAssetDataSynchronously(s32, s32 *, s32);
void osWritebackDCacheAll(void);
extern s32 wonderAssetLoadBusy;
extern volatile s32 D_8011FCAC;

/**
 * Waits briefly for the Wonder asset loader, flushes the data cache, and reads the selected image's
 * size and metadata from the asset table. Returns the image load size.
 */
s32 func_80074888(s32 assetBase, s32 imageIndex) {
    s32 headerWords[2];
    s32 imageOffsets[4];
    s32 sp24;
    s32 imageLoadSize;
    s32 imageMetadata[2];

    D_8011FCAC = 0;
    if (wonderAssetLoadBusy != 0) {
loop_1:
        if (D_8011FCAC != 0x1E) {
            D_8011FCAC += 1;
            if (wonderAssetLoadBusy != 0) {
                goto loop_1;
            }
        }
    }
    wonderAssetLoadBusy = 1;
    osWritebackDCacheAll();
    readAssetDataSynchronously(assetBase, headerWords, 2);
    readAssetDataSynchronously((assetBase + 2) + (imageIndex << 2), imageOffsets, 4);
    readAssetDataSynchronously((assetBase + 2) + ((imageIndex + 1) << 2), imageOffsets + 2, 4);
    readAssetDataSynchronously(imageOffsets[0] + assetBase + 4, &imageLoadSize, 4);
    readAssetDataSynchronously(imageOffsets[0] + assetBase, imageMetadata, 4);
    wonderAssetLoadBusy = 0;
    return imageLoadSize;
}

