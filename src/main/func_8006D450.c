#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 incrementBoardCellValue(s32, u8);
s32 decrementPieceGroupReference(s32, u8);
extern s32 boardColumnCellPointers;
/**
 * Relabels every board cell in a connected piece group with the source piece's color index. It then
 * swaps the group links so the pieces remain connected in the list.
 */
void func_8006D450(void *sourcePiece, void *pieceGroup)
{
  register void *var_s0;
  register s32 temp_s0;
  temp_s0 = *((u8 *) (((s8 *) sourcePiece) + 2));
  if ((*((u8 *) (((s8 *) pieceGroup) + 2))) != ((0, temp_s0)))
  {
    do
    {
      var_s0 = pieceGroup;
    }
    while (0);
    do
    {
      decrementPieceGroupReference(boardColumnCellPointers + 0x1608, *((u8 *) (((s8 *) var_s0) + 2)));
      *((u8 *) (((s8 *) var_s0) + 2)) = temp_s0;
      incrementBoardCellValue(boardColumnCellPointers + 0x1608, temp_s0);
      var_s0 = *((s32 **) (((s8 *) var_s0) + 4));
    }
    while (var_s0 != pieceGroup);
    var_s0 = *((s32 *) (((s8 *) pieceGroup) + 4));
    *((s32 *) (((s8 *) pieceGroup) + 4)) = (s32) (*((s32 *) (((s8 *) sourcePiece) + 4)));
    *((s32 *) (((s8 *) sourcePiece) + 4)) = var_s0;
  }
}


