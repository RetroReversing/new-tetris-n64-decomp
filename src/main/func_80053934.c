#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
s32 dispatchWonderPieceState();
s32 updateWonderPieceAnimationFlags();
extern void *g_gameState;
extern s8 *gWonderPieceState;
/**
 * Updates a piece's state for the current Wonder scene mode. It selects the appropriate state and
 * clears or transitions piece data when the mode changes.
 */
void func_80053934(void *piece)
{
  dispatchWonderPieceState();
  switch (*((u8 *) (((s8 *) g_gameState) + 1)))
  {
    case 1:
      if ((*((u8 *) (((s8 *) piece) + 0xC))) != 0)
    {
      *((s8 *) (((s8 *) piece) + 0)) = 8;
    }
    else
    {
      if (1)
      {
      }
      *((s8 *) (((s8 *) piece) + 0)) = 6;
      *((s8 *) (((s8 *) piece) + 2)) = 0;
      updateWonderPieceAnimationFlags();
    }
      break;

    case 2:
      *((s8 *) (((s8 *) piece) + 0)) = 3;
      *gWonderPieceState = 3;
      return;



  }

  return;
}


