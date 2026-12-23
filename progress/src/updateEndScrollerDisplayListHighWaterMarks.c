extern u32 D_800CFD40;
extern u32 D_800CFD44;
extern u16 gEndScrollerPlayerIndex;
extern s32 D_800E20B8;
extern s32 gDisplayListHead;
extern s32 D_800E20C4;
extern s32 D_800E20C8;
extern s32 D_800E20D0;
extern s32 D_800E20D4;
/**
 * Updates the peak command counts for the active end-scroller player’s display lists. It computes
 * counts from the current list heads and records each new maximum.
 */
void updateEndScrollerDisplayListHighWaterMarks(void)
{
  register s32 usedCommandCount;
  if (D_800E20C4 != 0)
  {
    usedCommandCount = ((s32) (gDisplayListHead - (*((&D_800E20B8) + gEndScrollerPlayerIndex)))) >> 3;
    if (((u32) D_800CFD40) < ((u32) usedCommandCount))
    {
      D_800CFD40 = (u32) usedCommandCount;
    }
  }
  if (D_800E20D4 != 0)
  {
    usedCommandCount = ((s32) (D_800E20D0 - (*((&D_800E20C8) + gEndScrollerPlayerIndex)))) >> 4;
    if (((u32) D_800CFD44) < ((u32) usedCommandCount))
    {
      D_800CFD44 = (u32) usedCommandCount;
    }
  }
}
