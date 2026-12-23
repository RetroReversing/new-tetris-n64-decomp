#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
#define F(expr, type, off) (*(type *)((s8 *)(expr) + (off)))

extern void addPlayerResultScore(void *, s32);
extern void initializePlayerResultFlags(void *);
extern void initializeLineEffect(void *, s32, u8);
extern void markLandfillRenderStateComplete(u8);
extern void forwardPlayerOverflow(u32);
extern void *playPieceMoveSound(s32, s32, u8);
extern s32 markPlayerResultPieceCells(s32, s32);
extern u8 D_800D0540;
extern s32 pieceMoveSfxBankParameters;
extern s32 D_8011EF10;
extern u8 D_8011EF21;
extern void *gCurrentFallingPiece;
extern s32 pieceAudioState;

/**
 * Processes each active player's results, updates scoring and clear effects, then resets the game
 * state for the next results step.
 */
void func_800698E0(u8 *gameState) {
    register u8 *playerFlags;
    register s32 playerIndex;
    register s32 clearedRows;
    register s32 bonusRows;
    register s32 isSpecialMode;
    register s32 rowCount;

    if ((F(gameState, u32, 0x3F0) == 4) && (F(gCurrentFallingPiece, u8, 0x13) == 5)) {
        isSpecialMode = 1;
        addPlayerResultScore(D_8011EF10 + 0x14, 1);
    } else {
        isSpecialMode = 0;
    }
    if (F(gameState, u32, 0x3F0) < 4U) {
        if (F(gameState, u32, 0x3F0) >= 2U) {
            forwardPlayerOverflow(F(gameState, u32, 0x3F0) - 1);
        }
    } else {
        forwardPlayerOverflow(F(gameState, u32, 0x3F0));
    }
    playerIndex = 0;
    playerFlags = gameState + 3;
    for (; (u32)playerIndex < 0x14U; playerIndex++, playerFlags += 2) {
        initializePlayerResultFlags((gameState + 0x2C) + (playerIndex * 0x30));
        if (F(playerFlags, u8, 1) != 0) {
            addPlayerResultScore(D_8011EF10 + 0x14, 1);
            rowCount = markPlayerResultPieceCells(playerIndex, 1);
            addPlayerResultScore(D_8011EF10 + 0x14, rowCount * 5);
            clearedRows = rowCount > 0;
            rowCount = markPlayerResultPieceCells(playerIndex, 2);
            addPlayerResultScore(D_8011EF10 + 0x14, rowCount * 0xA);
            bonusRows = rowCount > 0;
            if ((clearedRows != 0) || (bonusRows != 0)) {
                D_800D0540 += 1;
                forwardPlayerOverflow(1U);
            }
            if (bonusRows != 0) {
                initializeLineEffect((gameState + 0x2C) + (playerIndex * 0x30), playerIndex, 3U);
            } else if (clearedRows != 0) {
                initializeLineEffect((gameState + 0x2C) + (playerIndex * 0x30), playerIndex, 2U);
            } else if (isSpecialMode != 0) {
                initializeLineEffect((gameState + 0x2C) + (playerIndex * 0x30), playerIndex, 4U);
            } else {
                initializeLineEffect((gameState + 0x2C) + (playerIndex * 0x30), playerIndex, 1U);
            }
        }
    }
    if (D_800D0540 != 0) {
        switch (D_800D0540) {
        case 1:
            playPieceMoveSound((s32)&pieceAudioState, (s32)&pieceMoveSfxBankParameters, 0xFU);
            break;
        case 2:
            playPieceMoveSound((s32)&pieceAudioState, (s32)&pieceMoveSfxBankParameters, 0xFU);
            playPieceMoveSound((s32)&pieceAudioState, (s32)&pieceMoveSfxBankParameters, 0x11U);
            break;
        case 3:
            playPieceMoveSound((s32)&pieceAudioState, (s32)&pieceMoveSfxBankParameters, 0xFU);
            playPieceMoveSound((s32)&pieceAudioState, (s32)&pieceMoveSfxBankParameters, 0x11U);
            playPieceMoveSound((s32)&pieceAudioState, (s32)&pieceMoveSfxBankParameters, 0x13U);
            break;
        case 4:
            playPieceMoveSound((s32)&pieceAudioState, (s32)&pieceMoveSfxBankParameters, 0xFU);
            playPieceMoveSound((s32)&pieceAudioState, (s32)&pieceMoveSfxBankParameters, 0x11U);
            playPieceMoveSound((s32)&pieceAudioState, (s32)&pieceMoveSfxBankParameters, 0x12U);
            playPieceMoveSound((s32)&pieceAudioState, (s32)&pieceMoveSfxBankParameters, 0x13U);
            break;
        }
        D_800D0540 = 0;
    }
    markLandfillRenderStateComplete(D_8011EF21);
    F(gameState, s8, 0) = 3;
    F(gameState, s8, 2) = 0;
}

