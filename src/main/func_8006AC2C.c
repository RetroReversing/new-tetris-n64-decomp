#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern u8 *gWonderPieceState;
extern u8 *boardColumnCellPointers;
s32 isWonderPiece(u32);
void func_8006ABF4(void);
s32 func_8006ABA4(void);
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
  func_8006ABF4();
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

  func_8006ABA4();
}

