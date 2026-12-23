#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
typedef s32 M2C_UNK;

void readAssetDataSynchronously(s32, s32 *, s32);
void osWritebackDCacheAll(void);
extern s32 wonderAssetLoadBusy;
extern volatile s32 D_8011FCA4;

/**
 * Returns the byte size of a Wonder asset entry by reading the start offsets for adjacent entries. It
 * waits for the shared asset loader, flushes the data cache, and reads the offsets while holding the
 * loader flag.
 */
s32 func_800745DC(s32 assetTable, s32 entryIndex) {
    s32 tableHeader[2];
    s32 entryBounds[4];

    D_8011FCA4 = 0;
    if (wonderAssetLoadBusy != 0) {
loop_1:
        if (D_8011FCA4 != 0x1E) {
            D_8011FCA4 += 1;
            if (wonderAssetLoadBusy != 0) {
                goto loop_1;
            }
        }
    }
    wonderAssetLoadBusy = 1;
    osWritebackDCacheAll();
    readAssetDataSynchronously(assetTable, tableHeader, 2);
    readAssetDataSynchronously((assetTable + 2) + (entryIndex << 2), entryBounds, 4);
    readAssetDataSynchronously((assetTable + 2) + ((entryIndex + 1) << 2), entryBounds + 2, 4);
    wonderAssetLoadBusy = 0;
    return entryBounds[2] - entryBounds[0];
}

