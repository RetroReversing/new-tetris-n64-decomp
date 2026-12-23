#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern void waitForAssetTransfers(void);
extern void loadWonderImage(void *, s32, s32);
extern s32 getWonderImageLoadSize(void *, s32);
extern s32 allocateScrollerAssetBuffer(s32);
extern void reportGameError(char *, char *);
extern s32 gWonderImageAsset;
extern s32 wonderImageBuffer;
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
        wonderImageBuffer = allocateScrollerAssetBuffer(getWonderImageLoadSize(&gWonderImageAsset, 0x7F));
        loadWonderImage(&gWonderImageAsset, wonderImageBuffer, 0x7F);
        break;
    case 2:
        wonderImageBuffer = allocateScrollerAssetBuffer(getWonderImageLoadSize(&gWonderImageAsset, 0x80));
        loadWonderImage(&gWonderImageAsset, wonderImageBuffer, 0x80);
        break;
    case 3:
    case 4:
        wonderImageBuffer = allocateScrollerAssetBuffer(getWonderImageLoadSize(&gWonderImageAsset, 0x81));
        loadWonderImage(&gWonderImageAsset, wonderImageBuffer, 0x81);
        break;
    default:
        reportGameError(D_800DD72C, D_800DD754);
        break;
    }
}

