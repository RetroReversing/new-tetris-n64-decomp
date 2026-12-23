#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern u8 *gWonderPieceState;
extern u8 *boardColumnCellPointers;
s32 isWonderPiece(u32);
void clearPlayerResultPieceCells(void);
s32 countActiveWonderPieceCells(void);
/**
 * Marks matching piece records for one board row as included in a player's results. It brackets the
 * scan with result setup and finalization helpers.
 */
void func_8006AC2C(s32 boardRow, s32 playerIndex)
{
  register u8 *pieceCellAddress;
  register u8 *pieceCell;
  register u8 *pieceRecord;
  register s32 cellIndex;
  register u8 pieceId;
  clearPlayerResultPieceCells();
  pieceCellAddress = (u8 *) ((((u32) boardColumnCellPointers) + ((boardRow * 0xA) * 4)) + 4);
  for (cellIndex = 0; cellIndex < 0xA; cellIndex++)
  {
    pieceCell = *((u8 **) pieceCellAddress);
    pieceId = pieceCell[3];
    if (isWonderPiece(pieceId) != 0)
    {
      pieceRecord = (u8 *) (((u32) gWonderPieceState) + (pieceId * 18));
      pieceRecord += 4;
      if (pieceRecord[0] == playerIndex)
      {
        pieceRecord[3] = 1;
      }
    }
    pieceCellAddress += 4;
  }

  countActiveWonderPieceCells();
}

