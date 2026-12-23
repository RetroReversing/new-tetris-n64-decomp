extern u8 *boardColumnCellPointers;

/**
 * Checks the cells in a board column and returns 1 if any cell is not marked filled. Returns 0 for an
 * empty or fully filled column.
 */
s32 hasUnfilledCellsInColumn(s32 columnIndex) {
    register u8 **cellPointers;
    register s32 cellCount;

    if (columnIndex <= 0) {
        return 0;
    }
    cellPointers = (u8 **)(0 + boardColumnCellPointers + columnIndex * 0xA * 4);
    cellCount = columnIndex * 0xA;
    do {
        if ((*cellPointers)[1] != 7) {
            return 1;
        }
        cellPointers--;
    } while (--cellCount != 0);
    return 0;
}
