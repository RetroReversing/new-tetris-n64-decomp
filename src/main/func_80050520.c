#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern u8 D_80110A00[];
extern u8 *D_8011EF10;
extern u8 D_8011EF21;
extern u8 *D_8011F220;
extern u8 *D_8011F230;
extern u8 *D_8011F260;
extern u8 *gCurrentFallingPiece;
extern u8 *gMultisquareTrailVertices;
extern u8 *D_8011FB90;
extern u8 *gWonderPieceState;
extern u8 *D_8011FBC0;
extern u8 *boardColumnCellPointers;
extern u8 *gScrollerTextResetFlag;
extern u8 *gAiPieceList;
extern s32 *D_8011FC00;
extern u8 *gTrailGeometry;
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
    gameStateBase = D_80110A00;
    D_8011F230 = ((u8 **)(gameStateBase + 0xE12C))[playerIndex];
    D_8011FCB0 = gameStateBase + 0x80;
    playerLandfillRenderStates = gameStateBase + 0xE0E8;
    D_8011FC80 = *(s32 *)(D_8011F230 + 0x674C);
    D_8011F220 = D_8011F230 + 8;
    gTrailGeometry = D_8011F230 + 0x7D0;
    D_8011FB90 = D_8011F230 + 0x54;
    gWonderPieceState = D_8011F230 + 0x44C;
    D_8011FBC0 = D_8011F230 + 0x768;
    D_8011F260 = D_8011F230 + 0x6750;
    D_8011EF10 = D_8011F230 + 0x6808;
    gAiPieceList = D_8011F230 + 0x3BC0;
    D_8011FC00 = D_8011F230 + 0x3BCC;
    gScrollerTextResetFlag = D_8011F230 + 0x3BD4;
    boardColumnCellPointers = D_8011F230 + 0x3BD8;
    gCurrentFallingPiece = D_8011F230 + 0x830;
    gMultisquareTrailVertices = D_8011F230 + 0x12A0;
}

