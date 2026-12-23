#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
void waitForAssetTransfers(void);
void loadWonderImage(s32, s32, s32);
s32 getWonderImageLoadSize(s32, s32);
s32 allocateScrollerAssetBuffer(s32);
extern u8 gWonderImageAsset[];

/**
 * Waits for asset transfers, loads two Wonder images into allocated buffers, and initializes their
 * scroller position, scale, and opacity fields.
 */
void func_800571D4(void *scroller, s32 firstImageId, s32 secondImageId) {
    register s32 firstImageSize;
    register s32 secondImageSize;
    register s32 initialOpacity;
    register u8 opacity;

    waitForAssetTransfers();
    firstImageSize = getWonderImageLoadSize(gWonderImageAsset, firstImageId);
    secondImageSize = getWonderImageLoadSize(gWonderImageAsset, secondImageId);
    *(s32 *)((u8 *)scroller + 0) = allocateScrollerAssetBuffer(firstImageSize);
    loadWonderImage(gWonderImageAsset, *(s32 *)((u8 *)scroller + 0), firstImageId);
    *(s32 *)((u8 *)scroller + 4) = allocateScrollerAssetBuffer(secondImageSize);
    loadWonderImage(gWonderImageAsset, *(s32 *)((u8 *)scroller + 4), secondImageId);
    *(s16 *)((u8 *)scroller + 8) = 0;
    *(s16 *)((u8 *)scroller + 0xA) = 0;
    *(s16 *)((u8 *)scroller + 0xC) = 0x400;
    *(s16 *)((u8 *)scroller + 0xE) = 0x400;
    *(u8 *)((u8 *)scroller + 0x13) = 0xFF;
    opacity = *(u8 *)((u8 *)scroller + 0x13);
    *(u8 *)((u8 *)scroller + 0x12) = opacity;
    initialOpacity = opacity & 0xFF;
    *(s8 *)((u8 *)scroller + 0x11) = initialOpacity;
    *(s8 *)((u8 *)scroller + 0x10) = initialOpacity;
}

