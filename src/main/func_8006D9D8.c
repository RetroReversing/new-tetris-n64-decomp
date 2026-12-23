#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 getBoardCell(s32, s32);
/**
 * Checks every cell in a linked piece against the board at the requested origin. Returns 1 when each
 * destination cell is empty or already belongs to the same piece type, and 0 on a collision.
 */
s32 func_8006D9D8(void *firstPieceCell, s32 originColumn, s32 originRow) {
  register void *pieceCell;
  register void *boardCell;
  register s8 columnOffset;
  register s8 rowOffset;
  register u8 pieceType;
  volatile u64 scratch;
  pieceCell = firstPieceCell;
  pieceType = *((u8 *)((s8 *)firstPieceCell + 2));
  do {
    columnOffset = *((s8 *)((s8 *)pieceCell + 9));
    rowOffset = *((s8 *)((s8 *)pieceCell + 0xA));
    boardCell = getBoardCell(columnOffset + originColumn, rowOffset + originRow);
    if ((*((u8 *)((s8 *)boardCell + 1)) != 7) && (*((u8 *)((s8 *)boardCell + 2)) != pieceType)) {
      return 0;
    }
    pieceCell = *((s32 **)((s8 *)pieceCell + 4));
  } while (pieceCell != firstPieceCell);
  return 1;
}

