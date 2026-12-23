void setLandfillCellValue(void *, u8, u8);

/**
 * Writes the supplied value into each of four row entries and stores it at the start of the row.
 */
void initializeIndicatorRow(u8 *row, u8 value) {
    register s32 column;

    column = 0;
    if (0 < 4) {
        while (column < 4) {
            setLandfillCellValue(row, column, value);
            column += 1;
        }
    }
    *row = value;
}
