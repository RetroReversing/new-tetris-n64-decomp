s32 initializeFallingPieceState(s32);
s32 clearPieceNeighborsAndDrop(s32);
s32 playPieceMoveSound(s32 *, s32 *, s32);
s32 func_800A35EC(s32, s32);
extern s32 D_800D3A90;
extern s32 D_801235B0;
/**
 * Advances the Wonder Hall animation through its timed steps. At each completed step it updates the
 * paired objects and marks the final state when all five pairs have run.
 */
void advanceWonderHallAnimation(u8 *animation, s32 unused)
{
  if (((s32) (*((u8 *) (((s8 *) animation) + 4)))) < 3)
  {
    *((u8 *) (((s8 *) animation) + 4)) = (u8) ((*((u8 *) (((s8 *) animation) + 4))) + 1);
    return;
  }
  *((u8 *) (((s8 *) animation) + 4)) = 0U;
  if (((s32) (*((u8 *) (((s8 *) animation) + 5)))) < 5)
  {
    playPieceMoveSound(&D_801235B0, &D_800D3A90, func_800A35EC(9, 0xC));
    playPieceMoveSound(&D_801235B0, &D_800D3A90, 8);
    initializeFallingPieceState(((s32 *) ((s8 *) animation + 0x18))[-((s32) (*((u8 *) (((s8 *) animation) + 5))))]);
    initializeFallingPieceState(((s32 *) ((s8 *) animation + 0x1C))[*((u8 *) (((s8 *) animation) + 5))]);
    clearPieceNeighborsAndDrop(((s32 *) ((s8 *) animation + 0x18))[-((s32) (*((u8 *) (((s8 *) animation) + 5))))]);
    clearPieceNeighborsAndDrop(((s32 *) ((s8 *) animation + 0x1C))[*((u8 *) (((s8 *) animation) + 5))]);
    *((u8 *) (((s8 *) animation) + 5)) = (u8) ((*((u8 *) (((s8 *) animation) + 5))) + 1);
    *((s8 *) (((s8 *) animation) + 3)) = 1;
    *((s8 *) (((s8 *) animation) + 2)) = 0;
    return;
  }
  *((s8 *) (((s8 *) animation) + 2)) = 1;
  *((s8 *) (((s8 *) animation) + 0)) = 0;
  *((s8 *) (((s8 *) animation) + 3)) = 1;
}

