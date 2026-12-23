extern s32 boardColumnCellPointers;
/**
 * Returns the board cell address for a column and row, or the appropriate boundary cell when the
 * coordinates are outside the board.
 */
s32 getBoardCell(s32 column, s32 row)
{
  register s32 temp2;
  temp2 = boardColumnCellPointers;
  if (((column < 0) || (column >= 0xA)) || (row >= 0x14))
  {
    return temp2 + 0x334;
  }
  if (row < 0)
  {
    return temp2 + 0x324;
  }
  ;
  return *((s32 *) (((s8 *) (boardColumnCellPointers + ((((unsigned long) column) + (row * 0xA)) * 4))) + 4));
}
