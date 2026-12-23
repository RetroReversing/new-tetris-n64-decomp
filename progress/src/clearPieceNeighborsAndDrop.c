void initializeFallingPieceState(void *);
void swapBoardPieceCells(s8, s8, s8, s32);
void func_8006E64C(s32, s32);

/**
 * Clears the eight neighboring board cells around a piece, then moves that piece down one row at a
 * time until it reaches the bottom.
 */
void clearPieceNeighborsAndDrop(void *piece) {
    register s8 column;
    register s32 row;

    column = *(s8 *)((s8 *)piece + 9);
    row = *(s8 *)((s8 *)piece + 0xA);
    initializeFallingPieceState(piece);
    func_8006E64C(column - 1, row - 1);
    func_8006E64C(column - 1, row);
    func_8006E64C(column - 1, row + 1);
    func_8006E64C(column, row - 1);
    func_8006E64C(column, row + 1);
    func_8006E64C(column + 1, row - 1);
    func_8006E64C(column + 1, row);
    func_8006E64C(column + 1, row + 1);
    if (row > 0) {
        do {
            swapBoardPieceCells(column, row, column, row - 1);
            row -= 1;
        } while (row > 0);
    }
}
