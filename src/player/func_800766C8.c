#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 releaseHeapBlock(s32);
struct __rows_arg0_2 { char pad[0x3c]; struct { u16 m0; } e[1]; };
/**
 * Frees the allocations associated with each hall of fame entry, then releases the arrays that hold
 * their pointers.
 */
void func_800766C8(u8 *pageData)
{
  s32 entryIndex;
  for (entryIndex = pageData[0x78] - 1; entryIndex >= 0; entryIndex--) {
    if (*(*(s32 **)(pageData + 0x80) + entryIndex)) {
      releaseHeapBlock(*(*(s32 **)(pageData + 0x80) + entryIndex));
    }
    if ((((struct __rows_arg0_2 *)pageData)->e[entryIndex].m0)) {
      if (*(*(s32 **)(pageData + 0x84) + entryIndex)) {
        releaseHeapBlock(*(*(s32 **)(pageData + 0x84) + entryIndex));
      }
    }
  }
  if (*(s32 *)(pageData + 0x80)) releaseHeapBlock(*(s32 *)(pageData + 0x80));
  if (*(s32 *)(pageData + 0x84)) releaseHeapBlock(*(s32 *)(pageData + 0x84));
}

