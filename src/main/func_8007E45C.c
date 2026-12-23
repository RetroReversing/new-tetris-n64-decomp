#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
extern void *assetHeapFreeList;
/**
 * Walks the asset heap free list and totals the allocated block sizes, including each block's 16-byte
 * overhead.
 */
s32 func_8007E45C(void)
{
  register void *block;
  s32 totalBytes;
  block = (0, assetHeapFreeList);
  totalBytes = 0;
  if (block != NULL)
  {
    
    do
    {
      totalBytes = (totalBytes + (*((s32 *) (((s8 *) block) + 4)))) + ((0, 0x10));
      block = *((s32 **) (((s8 *) block) + 8));
    }
    while (block != NULL);
  }
  return totalBytes;
}


