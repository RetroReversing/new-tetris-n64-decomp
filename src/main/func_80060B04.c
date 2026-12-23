#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void initializePieceState(void *, u8, u8);

/**
 * Initializes each selected piece state, then sets or clears those pieces in the supplied mask.
 */
void func_80060B04(void *pieceStates, s32 pieceMask, u8 stateA, u8 stateB) {
    register u8 *pieceState;
    register s32 pieceBit;
    register u32 pieceIndex;

    pieceIndex = 0;
    pieceState = pieceStates;
    pieceBit = 1;
    while (pieceIndex < 0x20) {
        if (pieceMask & pieceBit) {
            initializePieceState(pieceState, stateA, stateB);
        }
        pieceIndex++;
        pieceState += 4;
        pieceBit *= 2;
    }
    if (stateB != 0) {
        *(s32 *)((s8 *)pieceStates + 0x80) |= pieceMask;
    } else {
        *(s32 *)((s8 *)pieceStates + 0x80) &= ~pieceMask;
    }
}

