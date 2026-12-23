#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern u32 D_800CFD40;
extern u32 D_800CFD44;
extern u16 gEndScrollerPlayerIndex;
extern s32 displayListReservedEntries;
extern s32 gDisplayListHead;
extern s32 displayListEntryCount;
extern s32 vertexListReservedEntries;
extern s32 gVertexListHead;
extern s32 vertexListEntryCount;
/**
 * Updates the peak command counts for the active end-scroller player’s display lists. It computes
 * counts from the current list heads and records each new maximum.
 */
void func_80048020(void)
{
  register s32 usedCommandCount;
  if (displayListEntryCount != 0)
  {
    usedCommandCount = ((s32) (gDisplayListHead - (*((&displayListReservedEntries) + gEndScrollerPlayerIndex)))) >> 3;
    if (((u32) D_800CFD40) < ((u32) usedCommandCount))
    {
      D_800CFD40 = (u32) usedCommandCount;
    }
  }
  if (vertexListEntryCount != 0)
  {
    usedCommandCount = ((s32) (gVertexListHead - (*((&vertexListReservedEntries) + gEndScrollerPlayerIndex)))) >> 4;
    if (((u32) D_800CFD44) < ((u32) usedCommandCount))
    {
      D_800CFD44 = (u32) usedCommandCount;
    }
  }
}

