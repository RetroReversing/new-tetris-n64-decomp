void clearPieceCellState(void *);

/**
 * Marks a piece cell state as active, then clears the selected cell in the piece's cell array.
 */
void setPieceCellState(u8 *pieceState) {
    *(s8 *)(pieceState + 0x1495) = 1;
    clearPieceCellState(((u8 (*)[0xA48]) pieceState)[*(u8 *)(pieceState + 0x1494)]);
}
