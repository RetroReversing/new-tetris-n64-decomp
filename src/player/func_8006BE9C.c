#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 getPieceMotionTarget(void *);
s32 calculatePieceMotionStep(s32, s32, s32);
extern s32 boardColumnCellPointers;
/**
 * Initializes the player's turn animation and starts motion for each occupied cell in the row selected
 * by the player's state.
 */
void func_8006BE9C(s8 *playerState)
{
  register s32 *boardCell;
  register void *piece;
  register s32 targetPosition;
  register s32 column;
  playerState[0] = 1;
  playerState[1] = 0;
  column = 0;
  playerState[0x10] = 0;
  playerState[0x12] = 0;
  playerState[0x11] = 0;
  playerState[0x13] = 0;
  boardCell = (s32 *) ((((s8 *) boardColumnCellPointers) + ((playerState[2] * 0xA) * 4)) + ((0, 4)));
  for (; column < 0xA; column++)
  {
    piece = (void *) (*boardCell);
    if ((*((u8 *) (((s8 *) piece) + 1))) != 7)
    {
      targetPosition = getPieceMotionTarget(piece);
      calculatePieceMotionStep((*((s32 *) (((s8 *) piece) + 0xC))) + 0x28, targetPosition, 0x10);
    }
    boardCell += 1;
  }

}


