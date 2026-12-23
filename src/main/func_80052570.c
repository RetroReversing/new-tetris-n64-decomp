#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern u8 gWonderImageBuffer[];
extern u8 numberOfActivePlayers;
extern char D_800DCCEC[];
extern char D_800DCCF4[];
extern char D_800DCCFC[];
extern char D_800DCD20[];
extern char D_800DCD38[];
extern char D_800DCD50[];
extern char D_800DCD68[];
extern char D_800DCD74[];
extern char D_800DCD78[];

void reportAssertionFailure(s32, s32, s32);
void debugPrint();
s32 isPlayerRecordEligible();
void drawHallOfFamePageEntries(s32);
void deinitializeAiPlacementData(void);
void freeBoardCells(void);
void selectPlayerGameState(s32);
void deinitializeGameSystems(s32);
void freeHeapBlock(s32);
void freeFinishBannerTextures(void);
void freeWonderImageBuffer(void);
void freeGridMotionBuffers(void);
void releaseAndClearHeapBlock(void *);
void destroyLandfill(void *);
void deinitializeWonderImageBuffers(void *);
void freeScrollerImageBuffer(void *);

/**
 * Prints end of game status, clears each player's pending resource, and releases game systems before
 * resetting the scene state.
 */
void func_80052570(void) {
    register u8 *gameState = gWonderImageBuffer;
    register s32 playerIndex;
    register s32 winnerIndex;
    register s32 cleanupIndex;

    if (gameState[2] == 0) {
        reportAssertionFailure((s32)D_800DCCEC, (s32)D_800DCCF4, 0x48D);
    }
    gameState[2] = 0;
    debugPrint(D_800DCCFC);
    for (playerIndex = 0; playerIndex < gameState[5]; playerIndex++) {
        if (isPlayerRecordEligible(gameState, playerIndex) != 0) {
            debugPrint(D_800DCD20, playerIndex);
        } else {
            debugPrint(D_800DCD38, playerIndex);
        }
    }
    debugPrint(D_800DCD50);
    for (winnerIndex = 0; winnerIndex < gameState[5]; winnerIndex++) {
        if (isPlayerRecordEligible(gameState, winnerIndex) != 0) {
            debugPrint(D_800DCD68, winnerIndex);
        }
    }
    debugPrint(D_800DCD74);
    drawHallOfFamePageEntries(0);
    deinitializeAiPlacementData();
    freeBoardCells();
    for (cleanupIndex = 0; cleanupIndex < gameState[5]; cleanupIndex++) {
        selectPlayerGameState(cleanupIndex);
        deinitializeGameSystems(*(s32 *)((gameState + 0xE12C) + (cleanupIndex * 4)));
        freeHeapBlock(*(s32 *)((gameState + 0xE12C) + (cleanupIndex * 4)));
        *(s32 *)(gameState + cleanupIndex * 4 + 0xE12C) = 0;
    }
    freeFinishBannerTextures();
    freeWonderImageBuffer();
    freeGridMotionBuffers();
    releaseAndClearHeapBlock(gameState + 8);
    destroyLandfill(gameState + 0xE0E8);
    deinitializeWonderImageBuffers(gameState + 0x80);
    freeScrollerImageBuffer(gameState + 0xE080);
    numberOfActivePlayers = 0;
    gameState[0] = 3;
    debugPrint(D_800DCD78);
}

