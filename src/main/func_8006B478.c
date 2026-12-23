#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
s32 dropFallingPieceColumns(void *);
/**
 * Moves a falling piece down by the requested amount, wrapping its row and column counters as needed.
 * It clears the piece when its row passes the piece's lower bound, otherwise it drops the board cells
 * into the next available row.
 */
void func_8006B478(void *piece, s32 dropAmount)
{
  if ((*((u8 *) (((s8 *) piece) + 0))) != 0)
  {
    do
    {
    }
    while (0);
    if ((dropAmount + 1) <= ((s32) (*((u8 *) (((s8 *) piece) + 3)))))
    {
      *((u8 *) (((s8 *) piece) + 3)) = (u8) ((*((u8 *) (((s8 *) piece) + 3))) - dropAmount);
      return;
    }
    *((u8 *) (((s8 *) piece) + 3)) = (u8) (((*((u8 *) (((s8 *) piece) + 3))) - dropAmount) + 4);
    *((s8 *) (((s8 *) piece) + 1)) = (s8) ((*((s8 *) (((s8 *) piece) + 1))) - 1);
    if ((*((s8 *) (((s8 *) piece) + 1))) < (*((s8 *) (((s8 *) piece) + 4))))
    {
      *((u8 *) (((s8 *) piece) + 0)) = 0U;
      return;
    }
    do
    {
      dropFallingPieceColumns(piece);
    }
    while (0);
  }
}


