#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
s32 returnAlignmentPaddingValue(s32);                             /* extern */

/**
 * Returns the padding needed to round a size up to the requested alignment.
 */
s32 func_80080F74(s32 size, u32 alignment) {
  s32 alignedSize;
  s32 alignmentMinusOne;
  s32 padding;
  do
  {
    alignedSize = returnAlignmentPaddingValue(size);
  }
  while (0);
  alignmentMinusOne = alignment - 1;
  padding = (((u32) (alignedSize + alignmentMinusOne) / alignment) * alignment) - alignedSize;
  return padding;
}


