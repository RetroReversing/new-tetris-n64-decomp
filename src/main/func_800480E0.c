#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
void reportGameError(u8 *, void *);
s32 sprintf(s32 *, s32 *, u32);
extern u16 gEndScrollerPlayerIndex;
extern s32 displayListReservedEntries;
extern u32 gDisplayListHead;
extern u32 displayListEntryCount;
/**
 * Checks the display-list pointer against the reserved-entry limit and reports the configured entry
 * count when it overflows.
 */
void func_800480E0(void)
{
  unsigned int pad;
  long long errorMessage;
  if (((u32) gDisplayListHead) > ((u32) ((*((&displayListReservedEntries) + gEndScrollerPlayerIndex)) + displayListEntryCount)))
  {
    sprintf(&errorMessage, "glistEntries %d", ((u32) displayListEntryCount) >> 3);
    reportGameError("glist assert", &errorMessage);
  }
}

