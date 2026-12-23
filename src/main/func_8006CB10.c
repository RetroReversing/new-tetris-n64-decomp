#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void initializeLineClearAnimations(u8 *);
void updateMultiPlayerTurnState(u8 *, s32);
void initializeKeySpinVelocity(u8 *);
void updateMultiplayerPieceState(u8 *, s32);
void initializeMultiplayerPlayerState(u8 *);
void updateMultiplayerFallingPieceRow(u8 *, s32);
void updateMultiplayerEnclosureState(void *);
void playPieceMoveSound(s32 *, s32 *, s32);
extern s32 pieceMoveSfxBankParameters;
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
            playPieceMoveSound(&pieceAudioState, &pieceMoveSfxBankParameters, 8);
            playPieceMoveSound(&pieceAudioState, &pieceMoveSfxBankParameters, 0x14);
            break;
        case 4:
            updateMultiPlayerTurnState(playerState, turnMode);
            break;
        case 5:
            playPieceMoveSound(&pieceAudioState, &pieceMoveSfxBankParameters, 8);
            playPieceMoveSound(&pieceAudioState, &pieceMoveSfxBankParameters, 0x15);
            initializeKeySpinVelocity(playerState);
            break;
        case 6:
            updateMultiplayerPieceState(playerState, turnMode);
            break;
        case 7:
            initializeMultiplayerPlayerState(playerState);
            break;
        case 8:
            updateMultiplayerFallingPieceRow(playerState, turnMode);
            break;
        }
    } while (playerState[2] == 0);
    return playerState[1];
}

