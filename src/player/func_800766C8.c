#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 freeHeapBlock(s32);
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
      freeHeapBlock(*(*(s32 **)(pageData + 0x80) + entryIndex));
    }
    if ((((struct __rows_arg0_2 *)pageData)->e[entryIndex].m0)) {
      if (*(*(s32 **)(pageData + 0x84) + entryIndex)) {
        freeHeapBlock(*(*(s32 **)(pageData + 0x84) + entryIndex));
      }
    }
  }
  if (*(s32 *)(pageData + 0x80)) freeHeapBlock(*(s32 *)(pageData + 0x80));
  if (*(s32 *)(pageData + 0x84)) freeHeapBlock(*(s32 *)(pageData + 0x84));
}

