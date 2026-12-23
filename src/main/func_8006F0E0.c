#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 reportGameError();
extern void *D_8011FC00;
/**
 * Finds the next empty falling-cube slot in the configured array, reports exhaustion, and increments
 * the allocation count.
 */
s32 *func_8006F0E0(void)
{
  register void *allocator;
  register s32 *slot;
  register s32 slotIndex;
  allocator = D_8011FC00;
  slotIndex = 0;
  slot = *((s32 **) (((s8 *) allocator) + 0));
  if ((*slot != 0) && (slotIndex < *((u8 *) (((s8 *) allocator) + 4))))
  {
    do {
      slot++;
      slotIndex++;
    } while ((*slot != 0) && (slotIndex < *((u8 *) (((s8 *) allocator) + 4))));
  }
  if ((*((u8 *) (((s8 *) allocator) + 4))) == slotIndex)
  {
    reportGameError("FallingCubes_Alloc()", "Failed!");
  }
  *((u8 *) (((s8 *) allocator) + 5)) += 1;
  return slot;
}

