#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern void *assetHeapFreeList;
/**
 * Totals the usable bytes in the asset heap free list, subtracting the allocator's 16-byte overhead
 * from each unallocated block.
 */
s32 func_8007E4A4(void)
{
  register void *freeBlock;
  register s32 freeBytes;
  freeBlock = assetHeapFreeList;
  freeBytes = 0;
  if (freeBlock != NULL)
  {
    do
    {
      if ((*((s32 *) (((s8 *) freeBlock) + 0))) == 0)
      {
        freeBytes = (freeBytes + (*((s32 *) (((s8 *) freeBlock) + 4)))) - ((0, 0x10));
      }
      freeBlock = *((s32 **) (((s8 *) freeBlock) + 8));
    }
    while (freeBlock != NULL);
  }
  return freeBytes;
}


