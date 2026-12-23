#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { s16 lo; u16 hi; } Pair800667DC;
s32 initializePieceDisplayState();
s32 copyPieceDisplayData();
s32 adjustPieceToSpawnHeight();

/**
 * Checks whether the piece's displayed position or type changed. If so, it refreshes the render data
 * and moves the piece to a valid spawn height.
 */
void func_800667DC(u8 *pieceState, Pair800667DC pieceX, Pair800667DC pieceY, Pair800667DC pieceType) {
    *(s8 *)((s8 *)pieceState + 0x52A) = 0;
    if ((*(u16 *)((s8 *)pieceState + 0x528) != pieceType.hi) ||
        (*(s16 *)((s8 *)pieceState + 0x524) != pieceY.lo) ||
        (*(s16 *)((s8 *)pieceState + 0x526) != pieceX.lo)) {
        *(s8 *)((s8 *)pieceState + 0x52A) = 1;
        *(u16 *)((s8 *)pieceState + 0x528) = pieceType.hi;
        *(s16 *)((s8 *)pieceState + 0x524) = pieceY.lo;
        *(s16 *)((s8 *)pieceState + 0x526) = pieceX.lo;
        initializePieceDisplayState(pieceState + 8, *(s32 *)((s8 *)pieceState + 0x520), pieceX, pieceY, pieceType.hi, 0xFF);
        copyPieceDisplayData(pieceState + 0x500, pieceState + 8);
        adjustPieceToSpawnHeight(pieceState);
    }
}

