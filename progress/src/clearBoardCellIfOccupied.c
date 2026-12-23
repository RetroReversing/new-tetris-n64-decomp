void enqueueBoardPieceUpdate(u8 *, s32, u8);
extern s32 boardCellStorage;

/**
 * Checks whether the board coordinates are in range and whether the cell contains a removable piece.
 * If so, clears that piece from the board's active storage.
 */
void clearBoardCellIfOccupied(s32 column, s32 row) {
    register void *cell;

    if (column < 0 || column >= 0xA || row < 0 || row >= 0x14) {
        return;
    }
    cell = *(void **)((u8 *)boardCellStorage + ((column + row * 0xA) * 4) + 4);
    if (((u8 *)cell)[1] == 7) {
        return;
    }
    enqueueBoardPieceUpdate((u8 *)(boardCellStorage + 0x344), (s32)cell, 1);
}
