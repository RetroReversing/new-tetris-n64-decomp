#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern u8 D_80110A00[];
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

void func_8004A5A0(s32, s32, s32);
void debugPrint();
s32 isPlayerRecordEligible();
void drawHallOfFamePageEntries(s32);
void func_80042B3C(void);
void func_8004129C(void);
void selectPlayerGameState(s32);
void deinitializeGameSystems(s32);
void releaseHeapBlock(s32);
void func_800534A4(void);
void func_8006B384(void);
void func_800763B4(void);
void func_800773D0(void *);
void destroyLandfill(void *);
void func_80075DB4(void *);
void func_80075F5C(void *);

/**
 * Prints end of game status, clears each player's pending resource, and releases game systems before
 * resetting the scene state.
 */
void func_80052570(void) {
    register u8 *gameState = D_80110A00;
    register s32 playerIndex;
    register s32 winnerIndex;
    register s32 cleanupIndex;

    if (gameState[2] == 0) {
        func_8004A5A0((s32)D_800DCCEC, (s32)D_800DCCF4, 0x48D);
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
    func_80042B3C();
    func_8004129C();
    for (cleanupIndex = 0; cleanupIndex < gameState[5]; cleanupIndex++) {
        selectPlayerGameState(cleanupIndex);
        deinitializeGameSystems(*(s32 *)((gameState + 0xE12C) + (cleanupIndex * 4)));
        releaseHeapBlock(*(s32 *)((gameState + 0xE12C) + (cleanupIndex * 4)));
        *(s32 *)(gameState + cleanupIndex * 4 + 0xE12C) = 0;
    }
    func_800534A4();
    func_8006B384();
    func_800763B4();
    func_800773D0(gameState + 8);
    destroyLandfill(gameState + 0xE0E8);
    func_80075DB4(gameState + 0x80);
    func_80075F5C(gameState + 0xE080);
    numberOfActivePlayers = 0;
    gameState[0] = 3;
    debugPrint(D_800DCD78);
}

