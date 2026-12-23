#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 drawLevelSelectPanel();
s32 updateHallOfFameTextState(s32);
extern void *gWonderViewerState;
/**
 * Draws and advances the level selection panel while the Wonder Viewer has an active level selection.
 */
void func_80047014(void)
{
  register void *viewerState = gWonderViewerState;
 if (1 != 0) { } if (1) { } if (1) { } if (1) { } if (1) { }
  if ((viewerState != NULL) && ((*((s32 *) ((0, ((char *) viewerState) + 8)))) != 0))
  {
    drawLevelSelectPanel();
    updateHallOfFameTextState(*((s32 *) (((char *) viewerState) + 8)));
  }
}

