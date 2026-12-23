#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 updateEndScrollerDisplayListHighWaterMarks();
s32 checkDisplayListCapacity();
s32 checkVertexListCapacity();
void *appendWonderHallBackgroundCommands();
void *appendWonderViewerRenderCommands();
s32 updateControllerInputState();
s32 getAudioManagerBufferCount();
s32 dispatchWonderSceneUpdate();
s32 advanceGameClockToTime();
s32 drawScoreProgressBars();
s32 osGetCount();
s64 osGetTime();
s32 osSendMesg();
extern char D_80000400[];
extern s32 D_800CFD50;
extern s32 D_800CFD60;
extern s32 D_800CFD64;
extern s32 D_800CFD68;
extern s32 D_800CFD6C;
extern char D_800CFD70[];
extern s8 D_800CFE24;
extern u8 D_800CFE5C;
extern s16 pieceRenderDataInitialized;
extern s32 D_800CFED8;
extern u8 D_800CFEE0;
extern s32 gAssetTransferWriteCount;
extern char D_800E1FA0[];
extern u16 gEndScrollerPlayerIndex;
extern char displayListReservedEntries[];
extern s32 *gDisplayListHead;
extern char vertexListReservedEntries[];
extern s32 gVertexListHead;
extern char audioManagerThreadStack[];
extern s32 D_8010BE1C;
extern char aiPlacementTextBuffers[];
extern void *gCurrentAiPlacementTargetText;
extern s32 D_801295E0;
extern s32 D_801295E4;
extern s32 D_801295E8;
extern s32 D_801295EC;
extern s64 D_801295F0;
extern char D_8038AD00[];

/**
 * Builds the selected player's end-scroller display list, updates controller and Wonder scene state,
 * and queues the completed frame for audio-manager processing.
 */
void func_80048B64(void) {
    void *sp6C;
    void *sp68;
    void *sp64;
    void *sp60;
    void *sp5C;
    void *sp58;
    void *sp54;
    void *sp50;
    void *sp4C;
    void *sp48;
    void *sp44;
    void *sp40;
    void *sp3C;
    void *sp38;
    void *sp34;
    s32 sp30;
    s32 sp2C;
    void *sp28;
    void *sp24;

    advanceGameClockToTime(D_8010BE1C);
    D_801295E8 = osGetCount();
    sp6C = (gEndScrollerPlayerIndex * 0x68) + D_800E1FA0;
    (*(s64 *)((s8 *)(*(s32 **)((s8 *)sp6C + 0x54)) + 8)) = osGetTime();
    do {
    gDisplayListHead = *((s32 *)((s8 *)displayListReservedEntries + (gEndScrollerPlayerIndex * 4)));
    gVertexListHead = *((s32 *)((s8 *)vertexListReservedEntries + (gEndScrollerPlayerIndex * 4)));
    } while (0);
    sp68 = gDisplayListHead;
    gDisplayListHead += 2;
    (*(s32 *)((s8 *)sp68 + 0)) = 0xDB060000;
    (*(s32 *)((s8 *)sp68 + 4)) = 0;
    sp64 = gDisplayListHead;
    gDisplayListHead += 2;
    (*(s32 *)((s8 *)sp64 + 0)) = 0xDB060008;
    (*(s32 **)((s8 *)sp64 + 4)) = (void *) ((gEndScrollerPlayerIndex * 0x3A980) + 0x80000000 + D_8038AD00);
    sp60 = gDisplayListHead;
    gDisplayListHead += 2;
    (*(s32 *)((s8 *)sp60 + 0)) = 0xDB06000C;
    (*(s32 **)((s8 *)sp60 + 4)) = (void *) ((s32 *)((s8 *)D_80000400 + 0x80000000));
    gDisplayListHead = appendWonderViewerRenderCommands(gDisplayListHead, gEndScrollerPlayerIndex);
    gDisplayListHead = appendWonderHallBackgroundCommands(gDisplayListHead, gEndScrollerPlayerIndex);
    sp5C = gDisplayListHead;
    gDisplayListHead += 2;
    (*(s32 *)((s8 *)sp5C + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)sp5C + 4)) = 0;
    sp58 = gDisplayListHead;
    gDisplayListHead += 2;
    (*(s32 *)((s8 *)sp58 + 0)) = (s32) (((D_800CFD50 - 1) & 0xFFF) | 0xFF100000);
    (*(s32 **)((s8 *)sp58 + 4)) = (void *) ((gEndScrollerPlayerIndex * 0x3A980) + 0x80000000 + D_8038AD00);
    sp54 = gDisplayListHead; gDisplayListHead += 2; (*(s32 *)((s8 *)sp54 + 0)) = (s32) ((((s32) ((f32) D_800CFD60 * 4.0f) & 0xFFF) << 0xC) | 0xED000000 | ((s32) ((f32) D_800CFD64 * 4.0f) & 0xFFF)); (*(s32 *)((s8 *)sp54 + 4)) = (s32) ((((s32) ((f32) (D_800CFD68 - 1) * 4.0f) & 0xFFF) << 0xC) | ((s32) ((f32) (D_800CFD6C - 1) * 4.0f) & 0xFFF));
    sp50 = gDisplayListHead;
    gDisplayListHead += 2;
    (*(s32 *)((s8 *)sp50 + 0)) = 0xFE000000;
    (*(s32 **)((s8 *)sp50 + 4)) = (void *) ((s32 *)((s8 *)D_80000400 + 0x80000000));
    sp4C = gDisplayListHead;
    gDisplayListHead += 2;
    (*(s32 *)((s8 *)sp4C + 0)) = 0xDB040004;
    (*(s32 *)((s8 *)sp4C + 4)) = 3;
    sp48 = gDisplayListHead;
    gDisplayListHead += 2;
    (*(s32 *)((s8 *)sp48 + 0)) = 0xDB04000C;
    (*(s32 *)((s8 *)sp48 + 4)) = 3;
    sp44 = gDisplayListHead;
    gDisplayListHead += 2;
    (*(s32 *)((s8 *)sp44 + 0)) = 0xDB040014;
    (*(s32 *)((s8 *)sp44 + 4)) = 0xFFFD;
    sp40 = gDisplayListHead;
    gDisplayListHead += 2;
    (*(s32 *)((s8 *)sp40 + 0)) = 0xDB04001C;
    (*(s32 *)((s8 *)sp40 + 4)) = 0xFFFD;
    sp3C = gDisplayListHead;
    gDisplayListHead += 2;
    (*(s32 *)((s8 *)sp3C + 0)) = 0xD9D0F9FA;
    (*(s32 *)((s8 *)sp3C + 4)) = 0;
    sp38 = gDisplayListHead;
    gDisplayListHead += 2;
    (*(s32 *)((s8 *)sp38 + 0)) = 0xD9FFFFFF;
    (*(s32 *)((s8 *)sp38 + 4)) = 0x220005;
    sp34 = gDisplayListHead;
    gDisplayListHead += 2;
    (*(s32 *)((s8 *)sp34 + 0)) = 0xDE000000;
    (*(s32 **)((s8 *)sp34 + 4)) = D_800CFD70;
    sp2C = 0;
    if (D_800CFE5C != 0) {
        for (sp30 = 0; sp30 < 4; sp30++) {
            gCurrentAiPlacementTargetText = (sp30 * 0xB8) + aiPlacementTextBuffers;
            updateControllerInputState();
        }
        D_800CFE24 = 0;
    } else {
        for (sp30 = 0; sp30 < pieceRenderDataInitialized; sp30++) {
            gCurrentAiPlacementTargetText = (sp30 * 0xB8) + aiPlacementTextBuffers;
            updateControllerInputState();
        }
    }
    dispatchWonderSceneUpdate();
    D_801295F0 = (*(s64 *)((s8 *)sp6C + 0x60));
    D_801295E4 = osGetCount();
    D_801295EC = D_801295E4;
    if (D_800CFEE0 != 0) {
        drawScoreProgressBars(&gDisplayListHead);
    }
    D_801295E0 = D_801295E4;
    sp28 = gDisplayListHead;
    gDisplayListHead += 2;
    (*(s32 *)((s8 *)sp28 + 0)) = 0xE9000000;
    (*(s32 *)((s8 *)sp28 + 4)) = 0;
    sp24 = gDisplayListHead;
    gDisplayListHead += 2;
    (*(s32 *)((s8 *)sp24 + 0)) = 0xDF000000;
    (*(s32 *)((s8 *)sp24 + 4)) = 0;
    updateEndScrollerDisplayListHighWaterMarks();
    checkDisplayListCapacity();
    checkVertexListCapacity();
    (*(s32 *)((s8 *)sp6C + 0x44)) = (s32) ((s32) gDisplayListHead - *((s32 *)((s8 *)displayListReservedEntries + (gEndScrollerPlayerIndex * 4))));
    (*(s32 *)((s8 *)sp6C + 4)) = 0;
    (*(s32 *)((s8 *)sp6C + 0)) = 0;
    (*(s64 *)((s8 *)sp6C + 96)) = 0;
    osSendMesg(getAudioManagerBufferCount(audioManagerThreadStack), sp6C, 1);
    gAssetTransferWriteCount += 1;
    (*(s64 *)((s8 *)(*(s32 **)((s8 *)sp6C + 0x54)) + 0x10)) = osGetTime();
    D_800CFED8 += 1;
}


