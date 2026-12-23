extern void *assetHeapFreeList;
/**
 * Walks the asset heap free list and totals the allocated block sizes, including each block's 16-byte
 * overhead.
 */
s32 getAssetHeapAllocatedSize(void)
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

