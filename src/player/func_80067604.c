#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void *playPieceMoveSound(s32, s32, u8);
void checkFallingPieceCells(void);
void applyFallingPiecePattern(void);
extern u8 *gCurrentFallingPiece;
extern s32 pieceAudioState;
extern s32 pieceMoveSfxBankParameters;

/**
 * Updates the falling piece state and scans its four cells; if any cell is marked, it records the
 * landed state and returns.
 */
void func_80067604(void) {
    register u8 *pieceState;
    register s32 cellIndex;

    pieceState = gCurrentFallingPiece;
    playPieceMoveSound((s32)&pieceAudioState, (s32)&pieceMoveSfxBankParameters, 2);
    checkFallingPieceCells();
    applyFallingPiecePattern();
    cellIndex = 0;
    pieceState[1] = 1;
    for (; cellIndex < 4; cellIndex++) {
        if (((s8 *)pieceState)[cellIndex * 2 + 0x16] < 0) {
            pieceState[0] = 2;
            pieceState[1] = 2;
            return;
        }
    }
    pieceState[0] = 0;
}

