#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void calculatePieceMotionStep(void *, void *, int);
extern u8 defaultPieceDisplayBlock[];
struct Table { s32 state; void *entries[1]; };
extern struct Table *boardColumnCellPointers;
/**
 * Initializes the selected player's line-clear animation using the first and last rows marked for
 * removal. It then erases board data for each affected row.
 */
void func_8006BA24(S_func_8006BA24_arg0 *animation, s16 clearedRow, s32 playerState)
{
  register s32 rowIndex;
  register s8 rowValue;
  register void **boardEntry;
  animation->unk_00 = 1;
  animation->unk_01 = 0;
  animation->unk_02 = clearedRow;
  animation->unk_03 = 10;
  animation->unk_04 = -1;
  for (rowIndex = 0; rowIndex < 4; rowIndex++)
  {
    if (((s8 *) playerState)[(rowIndex * 2) + 0x16] == clearedRow)
    {
      animation->unk_00 = 0;
      rowValue = ((s8 *) playerState)[(rowIndex * 2) + 0x15];
      if (rowValue < animation->unk_03)
      {
        animation->unk_03 = rowValue;
      }
      if (animation->unk_04 < rowValue)
      {
        animation->unk_04 = rowValue;
      }
    }
  }

  if (animation->unk_00 == 0)
  {
    if (0)
    {
    }
    animation->unk_01 = 0;
    animation->unk_06 = (s16) ((animation->unk_03 << 8) + 0x80);
    animation->unk_0A = (s16) (((-0x100) - animation->unk_06) / 30);
    animation->unk_0E = animation->unk_03;
    animation->unk_10 = 1;
    animation->unk_12 = 0;
    animation->unk_08 = (s16) ((animation->unk_04 << 8) + 0x80);
    animation->unk_0C = (s16) ((0xA00 - animation->unk_08) / 30);
    animation->unk_0F = animation->unk_04;
    animation->unk_11 = 1;
    animation->unk_13 = 0;
    boardEntry = &boardColumnCellPointers->entries[animation->unk_03 + (animation->unk_02 * 0xA)];
    rowIndex = animation->unk_03;
    if (animation->unk_04 >= rowIndex)
    {
      do
      {
        calculatePieceMotionStep((*((s32 *) (((s8 *) (*boardEntry)) + 0xC))) + 0x28, defaultPieceDisplayBlock, 8);
        rowIndex++;
        boardEntry++;
      }
      while (animation->unk_04 >= rowIndex);
    }
  }
}


