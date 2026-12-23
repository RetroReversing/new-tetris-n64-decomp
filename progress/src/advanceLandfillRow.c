s32 updateLandfillPieceRenderState(u8, s32);
s32 func_80072494(u8);
s32 func_800724C0(u8, s32);
extern void *playerLandfillRenderStates;

/**
 * Searches forward from the player's current landfill row for the next valid row, stopping at the
 * render limit, then advances the player to it.
 */
void advanceLandfillRow(u8 playerIndex) {
    register s32 lastRow;
    register s32 currentRow;
    register s32 candidateRow;

    lastRow = *(u8 *)((u8 *)playerLandfillRenderStates + 4) - 1;
    currentRow = func_80072494(playerIndex);
    if (currentRow < lastRow) {
        candidateRow = currentRow;
        while (1) {
            candidateRow++;
            if (func_800724C0(playerIndex, candidateRow) != 0)
                break;
            if (lastRow < candidateRow)
                break;
        }
        if (lastRow >= candidateRow)
            updateLandfillPieceRenderState(playerIndex, candidateRow);
    }
}
