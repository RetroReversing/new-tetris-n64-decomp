#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 drawLevelSelectPanel();
s32 updateHallOfFameTextState(s32);
extern void *gWonderViewerState;
void func_80047014(void)
{
  register void *temp_s0 = gWonderViewerState;
 if (1 != 0) { } if (1) { } if (1) { } if (1) { } if (1) { }
  if ((temp_s0 != NULL) && ((*((s32 *) ((0, ((char *) temp_s0) + 8)))) != 0))
  {
    drawLevelSelectPanel();
    updateHallOfFameTextState(*((s32 *) (((char *) temp_s0) + 8)));
  }
}

