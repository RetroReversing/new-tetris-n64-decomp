#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern u8 gWonderImageBuffer[];
extern u8 *D_8011EF10;
extern u8 D_8011EF21;
extern u8 *gameSessionStatus;
extern u8 *D_8011F230;
extern u8 *gPieceTransformMatrix;
extern u8 *gCurrentFallingPiece;
extern u8 *gMultisquareTrailVertices;
extern u8 *g_gameState;
extern u8 *gWonderPieceState;
extern u8 *D_8011FBC0;
extern u8 *boardColumnCellPointers;
extern u8 *gScrollerTextResetFlag;
extern u8 *gAiPieceAnimationState;
extern s32 *D_8011FC00;
extern u8 *gCurrentTrail;
extern u8 *playerLandfillRenderStates;
extern s32 D_8011FC80;
extern u8 *D_8011FCB0;

/**
 * Selects one player's game-state block and updates the global pointers to that player's board, piece,
 * and trail data.
 */
void func_80050520(u8 playerIndex) {
    register u8 *gameStateBase;
    D_8011EF21 = playerIndex;
    gameStateBase = gWonderImageBuffer;
    D_8011F230 = ((u8 **)(gameStateBase + 0xE12C))[playerIndex];
    D_8011FCB0 = gameStateBase + 0x80;
    playerLandfillRenderStates = gameStateBase + 0xE0E8;
    D_8011FC80 = *(s32 *)(D_8011F230 + 0x674C);
    gameSessionStatus = D_8011F230 + 8;
    gCurrentTrail = D_8011F230 + 0x7D0;
    g_gameState = D_8011F230 + 0x54;
    gWonderPieceState = D_8011F230 + 0x44C;
    D_8011FBC0 = D_8011F230 + 0x768;
    gPieceTransformMatrix = D_8011F230 + 0x6750;
    D_8011EF10 = D_8011F230 + 0x6808;
    gAiPieceAnimationState = D_8011F230 + 0x3BC0;
    D_8011FC00 = D_8011F230 + 0x3BCC;
    gScrollerTextResetFlag = D_8011F230 + 0x3BD4;
    boardColumnCellPointers = D_8011F230 + 0x3BD8;
    gCurrentFallingPiece = D_8011F230 + 0x830;
    gMultisquareTrailVertices = D_8011F230 + 0x12A0;
}

