#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 countValidBoardRows(u8 *);
s32 placePieceOnBoard(u8, u8, u8, s32);
s32 placePieceAndClear(u8, u8, u8);
s32 hasValidPiecePlacementAt(u8, s8, u8);
s32 validatePiecePlacement(s8, s8, s32 *, u8 *, s32 *);
/**
 * Tests candidate rows near the requested row and scans nearby columns for a valid piece placement. It
 * temporarily marks and then clears the piece while checking for a matching four cell result.
 */
s32 func_8003DDA8(u8 column, s8 row, u8 pieceType)
{
  register s8 searchColumn;
  register s8 searchRow;
  register char foundPlacement;
  register s8 candidateRow;
  u8 boardState;
  u8 matchedCellCount;
  u8 placementFlags;
  countValidBoardRows(&boardState);
  foundPlacement = 0;
  candidateRow = row - 1;
  if (candidateRow < (row + 4))
  {
    loop_1:
    if ((hasValidPiecePlacementAt(column, candidateRow, pieceType) != 0) && (placePieceAndClear(column, candidateRow, pieceType) != 0))
    {
      placePieceOnBoard(column, candidateRow, pieceType, 8);
      if ((candidateRow - 3) > 0)
      {
        searchRow = candidateRow - 3;
      }
      else
      {
        searchRow = 0;
      }
      if (candidateRow >= searchRow)
      {
        loop_7:
        if ((column - 3) > 0)
        {
          searchColumn = column - 3;
        }
        else
        {
          searchColumn = 0;
        }

        if (((s32) column) >= searchColumn)
        {
          loop_11:
          if ((validatePiecePlacement(searchColumn, searchRow, (s32 *) (&boardState), &matchedCellCount, (s32 *) (&placementFlags)) != 0) && (matchedCellCount == 4))
          {
            foundPlacement = 1;
          }
          else
          {
            searchColumn += 1;
            if (((s32) column) >= searchColumn)
            {
              goto loop_11;
            }
          }

        }
        if (foundPlacement == 0)
        {
          searchRow += 1;
          if (candidateRow >= searchRow)
          {
            goto loop_7;
          }
        }
      }
      placePieceOnBoard(column, candidateRow, pieceType, 7);
      if (foundPlacement == 0)
      {
        goto block_18;
      }
    }
    else
    {
      u8 sp30;
      block_18:
      candidateRow += 1;

      if (candidateRow < (row + 4))
      {
        goto loop_1;
      }
    }

  }
  return foundPlacement & 0xFF;
}

