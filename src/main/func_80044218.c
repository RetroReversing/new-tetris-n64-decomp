#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct {
    s32 pad0[2];
    s32 **entries;
} S_func_80044218_arg0;

extern s32 D_800E1F68;

void releaseHallOfFameOverlay(s32);
void releaseHallOfFamePageAssets(void *);
void waitForAssetTransfers(void);

/**
 * Releases every asset in a hall of fame asset group, clears the group's asset pointer, and waits for
 * outstanding transfers. It also frees the pending global asset when one is set.
 */
void func_80044218(S_func_80044218_arg0 *assetGroup) {
    register u8 assetIndex;

    if (assetGroup == 0) return;
    if (assetGroup->entries == 0) return;
    if (D_800E1F68 != 0) {
        releaseHallOfFameOverlay(D_800E1F68);
        D_800E1F68 = 0;
    }
    assetIndex = 0;
    for (; assetGroup->entries[assetIndex] != 0; assetIndex++) {
        releaseHallOfFamePageAssets(assetGroup->entries[assetIndex]);
    }
    assetGroup->entries = 0;
    waitForAssetTransfers();
}

