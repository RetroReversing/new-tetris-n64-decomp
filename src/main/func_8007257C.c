#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 updateLandfillPieceRenderState(u8, s32);
s32 getLandfillPieceCount(u8);
s32 updateLandfillPieceVisibility(u8, s32);
extern void *playerLandfillRenderStates;

/**
 * Searches forward from the player's current landfill row for the next valid row, stopping at the
 * render limit, then advances the player to it.
 */
void func_8007257C(u8 playerIndex) {
    register s32 lastRow;
    register s32 currentRow;
    register s32 candidateRow;

    lastRow = *(u8 *)((u8 *)playerLandfillRenderStates + 4) - 1;
    currentRow = getLandfillPieceCount(playerIndex);
    if (currentRow < lastRow) {
        candidateRow = currentRow;
        while (1) {
            candidateRow++;
            if (updateLandfillPieceVisibility(playerIndex, candidateRow) != 0)
                break;
            if (lastRow < candidateRow)
                break;
        }
        if (lastRow >= candidateRow)
            updateLandfillPieceRenderState(playerIndex, candidateRow);
    }
}

