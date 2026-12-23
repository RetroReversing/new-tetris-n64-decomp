#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
void *playPieceMoveSound(s32, s32, u8);
void func_800675A8(void);
void func_80066CC8(void);
extern u8 *gCurrentFallingPiece;
extern s32 pieceAudioState;
extern s32 pieceMoveAudioParameters;

/**
 * Updates the falling piece state and scans its four cells; if any cell is marked, it records the
 * landed state and returns.
 */
void func_80067604(void) {
    register u8 *pieceState;
    register s32 cellIndex;

    pieceState = gCurrentFallingPiece;
    playPieceMoveSound((s32)&pieceAudioState, (s32)&pieceMoveAudioParameters, 2);
    func_800675A8();
    func_80066CC8();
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

