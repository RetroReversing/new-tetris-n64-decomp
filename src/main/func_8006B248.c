#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern void waitForAssetTransfers(void);
extern void loadWonderImage(void *, s32, s32);
extern s32 getWonderImageLoadSize(void *, s32);
extern s32 allocateScrollerAssetBuffer(s32);
extern void reportGameError(char *, char *);
extern s32 gWonderImageAsset;
extern s32 gWonderImageAllocation;
extern char D_800DD72C[];
extern char D_800DD754[];

/**
 * Waits for pending asset transfers, chooses the Wonder image variant for the player count, allocates
 * its buffer, and loads it.
 */
void func_8006B248(u8 playerCount) {
    waitForAssetTransfers();
    switch (playerCount) {
    case 1:
        gWonderImageAllocation = allocateScrollerAssetBuffer(getWonderImageLoadSize(&gWonderImageAsset, 0x7F));
        loadWonderImage(&gWonderImageAsset, gWonderImageAllocation, 0x7F);
        break;
    case 2:
        gWonderImageAllocation = allocateScrollerAssetBuffer(getWonderImageLoadSize(&gWonderImageAsset, 0x80));
        loadWonderImage(&gWonderImageAsset, gWonderImageAllocation, 0x80);
        break;
    case 3:
    case 4:
        gWonderImageAllocation = allocateScrollerAssetBuffer(getWonderImageLoadSize(&gWonderImageAsset, 0x81));
        loadWonderImage(&gWonderImageAsset, gWonderImageAllocation, 0x81);
        break;
    default:
        reportGameError(D_800DD72C, D_800DD754);
        break;
    }
}

