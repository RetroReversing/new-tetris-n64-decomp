s32 drawLevelSelectPanel();
s32 updateHallOfFameTextState(s32);
extern void *gWonderViewerState;
void updateWonderViewerLevelPanel(void)
{
  register void *temp_s0 = gWonderViewerState;
 if (1 != 0) { } if (1) { } if (1) { } if (1) { } if (1) { }
  if ((temp_s0 != NULL) && ((*((s32 *) ((0, ((char *) temp_s0) + 8)))) != 0))
  {
    drawLevelSelectPanel();
    updateHallOfFameTextState(*((s32 *) (((char *) temp_s0) + 8)));
  }
}
