#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern u8 *gWonderPieceState;
/**
 * Clears the marker byte for each of the 44 piece cells stored in the player result state.
 */
void func_8006ABF4(void) {
    register u8 *playerState;
    register u8 *pieceCell;
    register u32 pieceIndex;
    playerState = gWonderPieceState;
    pieceCell = playerState + 4;
    pieceIndex = 0;
    if (pieceIndex < 0x2CU) {
        do {
            pieceIndex += 1;
            pieceCell += 0x12;
            *(s8 *)(pieceCell - 0xF) = 0;
        } while (pieceIndex < 0x2CU);
    }
}

