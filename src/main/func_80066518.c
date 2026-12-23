#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { s16 lo; s16 hi; } Pair;

void initializeGamePiecePairFields(void *, u8, u8);
void setPiecePairSpawnPosition(s16 *, s32, s32, u8);
void clearPieceStateFlag(s8 *);
s32 generateNextPieceSeed(u32);
void initializePieceAnimation(u8 *, u8, Pair, Pair, u16, s16);
void initializePieceSwapAnimation(u8 *, u8, Pair, Pair, u16, s16, s32);
void setPieceCellState(s8 *);
extern char gPieceTypeDataPointers[];
extern u8 numberOfActivePlayers;
extern u8 D_8011EF21;

/**
 * Resets the game state and selects a starting piece pair from the updated random seed. It initializes
 * the pair's animation and associated player state.
 */
void func_80066518(s8 *gameState, u32 *randomSeed, u8 playerId, u8 opponentId, u8 mode) {
    register u8 pieceIndex;
    register void *pieceDefinition;

    initializeGamePiecePairFields(gameState + 0x1498, playerId, opponentId);
    *(u8 *)(gameState + 0x1496) = 0x10;
    setPiecePairSpawnPosition((s16 *)(gameState + 0x1490), numberOfActivePlayers, D_8011EF21, mode);
    *(s8 *)(gameState + 0x1494) = 0;
    clearPieceStateFlag(gameState);
    clearPieceStateFlag(gameState + 0xA48);
    *randomSeed = generateNextPieceSeed(*randomSeed);
    pieceIndex = *randomSeed % 7;
    pieceDefinition = *(void **)(gPieceTypeDataPointers + (pieceIndex * 4));
    initializePieceAnimation(gameState, pieceIndex, *(Pair *)(gameState + 0x1490), *(Pair *)((u8 *)pieceDefinition + 0xA), *(u8 *)((u8 *)pieceDefinition + 0x1E) << 0xE, 0xC0);
    initializePieceSwapAnimation(gameState + 0x538, pieceIndex, *(Pair *)(gameState + 0x1490), *(Pair *)((u8 *)pieceDefinition + 0xA), *(u8 *)((u8 *)pieceDefinition + 0x1E) << 0xE, 0xC0, *(u8 *)(gameState + 0x1496));
    setPieceCellState(gameState);
}

