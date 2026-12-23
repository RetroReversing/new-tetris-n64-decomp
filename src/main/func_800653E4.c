#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void resetPieceDisplayState(s8 *);
s32 initializeFourPieceDisplayBlocks(volatile unsigned int, s32);

typedef struct { char b[4]; } U4_800653E4;
/**
 * Initializes a piece display state from its piece data and display settings. It resets the four
 * per-piece display records, then refreshes the graphics state using the piece data.
 */
void func_800653E4(u8 *displayState, void *pieceData, U4_800653E4 displayMode, U4_800653E4 displayFlags, u16 pieceId, u8 playerIndex) {
    register s32 pieceIndex;

    *(s32 *)((s8 *)displayState + 4) = (s32)pieceData;
    *(U4_800653E4 *)((s8 *)displayState + 0xE) = displayMode;
    pieceIndex = 0;
    *(U4_800653E4 *)((s8 *)displayState + 0xA) = displayFlags;
    *(u16 *)((s8 *)displayState + 8) = pieceId;
    *(u8 *)((s8 *)displayState + 0) = playerIndex;
    do {
        resetPieceDisplayState((s8 *)((s8 *)displayState + pieceIndex * 0x138 + 0x18));
        pieceIndex += 1;
    } while (pieceIndex < 4);
    initializeFourPieceDisplayBlocks((volatile unsigned int)displayState, *(s32 *)((s8 *)pieceData + 0x18));
}
