typedef struct { u8 a; u8 b; u8 c; } Cell3;
extern Cell3 *gBoardCells;
u8 countConnectedBoardCells(s8 (*visitedCells)[4], u8 column, u8 row, u8 originColumn, u8 originRow)
{
  register u8 temp_t4, temp_t9, temp_s2, temp_s3;
  temp_s2 = originColumn + 3;
  temp_s3 = originRow + 3;
  if ((((column < originColumn) || (temp_s2 < column)) || (row < originRow)) || (temp_s3 < row))
  {
    return 0;
  }
  temp_t4 = column - originColumn;
  temp_t9 = row - originRow;
  if ((visitedCells[temp_t4][temp_t9] == 0) && (gBoardCells[column + (row * 10)].a == 7))
  {
    visitedCells[temp_t4][temp_t9] = 1;
    return (countConnectedBoardCells(visitedCells, column - 1, row, originColumn, originRow) + countConnectedBoardCells(visitedCells, column + 1, row, originColumn, originRow) + countConnectedBoardCells(visitedCells, column, row - 1, originColumn, originRow) + countConnectedBoardCells(visitedCells, column, row + 1, originColumn, originRow) + 1);
  }
  return 0;
}
