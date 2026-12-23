/**
 * Stores a signed cell value at the requested offset in a landfill row.
 */
void setLandfillCellValue(void *landfillRow, u8 cellIndex, u8 value) {
    (*(s8 *)((s8 *)landfillRow + cellIndex + 1)) = (s8) (value);
}
