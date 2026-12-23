#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
s32 reportAssertionFailure(s32 *, s32 *, s32);
s32 releaseAndClearHeapBlock(void *);
s32 freeHeapBlock(s32);
s32 resetEndScrollerState(s32);
s32 freeEndScrollerResources(void *);
s32 debugPrint(s32 *);
extern s32 D_800DE994;
/**
 * Releases the end scroller's allocated line storage and graphics state, then clears its active flag.
 * It also reports the completed deinitialization through the audio debug logger.
 */
void func_8008015C(u8 *scroller)
{
  register u32 lineIndex;
  register s32 line;
  if (scroller[0] == 0)
  {
    reportAssertionFailure("deinit when not active", "endscroller.c", 0x1A0);
  }
  line = *((s32 *) (((s8 *) scroller) + 0xF8));
  for (lineIndex = 0; lineIndex < ((u32) (*((u32 *) (((s8 *) scroller) + 0xF4)))); lineIndex++)
  {
    resetEndScrollerState(line);
    line += 0x1C;
  }
  freeHeapBlock(*((s32 *) (((s8 *) scroller) + 0xF8)));
  releaseAndClearHeapBlock(scroller + 0x7C);
  releaseAndClearHeapBlock(scroller + 4);
  freeEndScrollerResources(scroller + 0x104);
  *scroller = 0;
  debugPrint(&D_800DE994);
}


