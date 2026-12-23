/**
 * Updates a board row's piece height and stores the per-row height change.
 */
void updateBoardRowPieceHeight(void *boardRow, u8 pieceHeight, s32 rowCount) {
    *(u8 *)((char *)boardRow + 0x1E) = pieceHeight;
    *(u8 *)((char *)boardRow + 0x1D) = (pieceHeight - *(u8 *)((char *)boardRow + 0x1C)) / rowCount;
}
