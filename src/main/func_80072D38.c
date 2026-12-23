#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 generateNextPieceSeed(u32);
void initializePlayerPieceStateRecord(void *, u32);
void setPlayerIndicatorValue(s32, u8, u8);
void storeByteAtOffsetZero(char *, s32);
extern u8 D_8011EF21;

/**
 * Initializes a player's piece state and its four piece records. It resets state fields, initializes
 * the piece data, advances the shared seed, and sets each piece's initial mode.
 */
void func_80072D38(u8 *pieceState, s32 *seed) {
    register s32 pieceIndex;

    *(s8 *)(pieceState + 1) = 0;
    storeByteAtOffsetZero((char *)pieceState, 0);
    *(s8 *)(pieceState + 0x1C) = 0;
    *(s32 *)(pieceState + 8) = 0;
    *(s32 *)(pieceState + 0xC) = 0;
    *(s8 *)(pieceState + 0x10) = 5;
    *(u8 *)(pieceState + 0x1D) = D_8011EF21;
    *(s8 *)(pieceState + 3) = 0;
    *(s8 *)(pieceState + 4) = 0;
    initializePlayerPieceStateRecord(pieceState + 0x14, *seed);
    *seed = generateNextPieceSeed(*seed);
    for (pieceIndex = 0; pieceIndex < 4; pieceIndex++) {
        setPlayerIndicatorValue((s32)pieceState, pieceIndex, 1);
    }
}

