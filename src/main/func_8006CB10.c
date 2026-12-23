#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
void initializeLineClearAnimations(u8 *);
void updateMultiPlayerTurnState(u8 *, s32);
void initializeKeySpinVelocity(u8 *);
void updateMultiplayerPieceState(u8 *, s32);
void func_8006C644(u8 *);
void updateMultiplayerFallingPieceRow(u8 *, s32);
void updateMultiplayerEnclosureState(void *);
void playPieceMoveSound(s32 *, s32 *, s32);
extern s32 pieceMoveAudioParameters;
extern s32 pieceAudioState;

/**
 * Dispatches the multiplayer player state to the handler for its current phase, then returns the
 * resulting action code.
 */
u8 func_8006CB10(u8 *playerState, s32 turnMode) {
    do {
        switch (playerState[0]) {
        case 2:
            updateMultiplayerEnclosureState(playerState);
            break;
        case 3:
            initializeLineClearAnimations(playerState);
            playPieceMoveSound(&pieceAudioState, &pieceMoveAudioParameters, 8);
            playPieceMoveSound(&pieceAudioState, &pieceMoveAudioParameters, 0x14);
            break;
        case 4:
            updateMultiPlayerTurnState(playerState, turnMode);
            break;
        case 5:
            playPieceMoveSound(&pieceAudioState, &pieceMoveAudioParameters, 8);
            playPieceMoveSound(&pieceAudioState, &pieceMoveAudioParameters, 0x15);
            initializeKeySpinVelocity(playerState);
            break;
        case 6:
            updateMultiplayerPieceState(playerState, turnMode);
            break;
        case 7:
            func_8006C644(playerState);
            break;
        case 8:
            updateMultiplayerFallingPieceRow(playerState, turnMode);
            break;
        }
    } while (playerState[2] == 0);
    return playerState[1];
}

