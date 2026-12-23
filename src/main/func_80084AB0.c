#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void finishGameMessage();
void debugPrint();
void loadWonderImage();
s32 getWonderImageLoadSize(s32, s32);
void *allocateScrollerAssetBuffer(s32);
void freeHeapBlock(void *);
s32 getAssetHeapFreeBytes(void);
void loadWonderSongStream();
void waitForGraphicsTaskCompletion();
extern char D_5B9AB0[];
extern char D_800DF204[], D_800DF228[], D_800DF264[], D_800DF274[], D_800DF2A4[], D_800DF2B4[], D_800DF2E4[];
extern char gWonderBackdropState[];
extern s16 D_80128DC0;
extern s32 D_80128DDC;

/**
 * Loads the selected song into the Wonder audio state, releases the temporary buffer, and replaces the
 * previous song buffer when one exists.
 */
void func_80084AB0(s32 songId, void *audioState) {
    s32 assetBuffer;

    D_80128DC0 = 0;
    debugPrint((s32)D_800DF204, songId, D_80128DDC);
    assetBuffer = (s32)allocateScrollerAssetBuffer(getWonderImageLoadSize((s32)D_5B9AB0, songId));
    debugPrint((s32)D_800DF228, (s32)D_800DF264, getWonderImageLoadSize((s32)D_5B9AB0, songId), getWonderImageLoadSize((s32)D_5B9AB0, songId), assetBuffer, getAssetHeapFreeBytes());
    loadWonderImage((s32)D_5B9AB0, assetBuffer, songId);
    loadWonderSongStream((s32)gWonderBackdropState, assetBuffer);
    debugPrint((s32)D_800DF274, (s32)D_800DF2A4, assetBuffer, getAssetHeapFreeBytes());
    freeHeapBlock((void *)assetBuffer);
    if (*(s32 *)((char *)audioState + 0x444) != 0) {
        debugPrint((s32)D_800DF2B4, (s32)D_800DF2E4, *(s32 *)((char *)audioState + 0x444), getAssetHeapFreeBytes());
        freeHeapBlock((void *)*(s32 *)((char *)audioState + 0x444));
        *(s32 *)((char *)audioState + 0x444) = 0;
    }
    *(s32 *)((char *)audioState + 0x444) = *(s32 *)((char *)audioState + 0x44C);
    *(s16 *)((char *)audioState + 0x1580) = (s16)songId;
    *(s16 *)((char *)audioState + 0x1582) = (s16)songId;
    *(u8 *)((char *)audioState + 0x1584) = 1;
    finishGameMessage(audioState);
    waitForGraphicsTaskCompletion(audioState);
}


