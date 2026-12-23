s32 calculatePieceMotionStepsForFourFrames(s32, void *, s32);
void stopPieceIndicatorAnimation(u8 *arg0)
{
  if ((*((u8 *) (((char *) arg0) + 0))) != 0)
  {
 dummy_label_134333: ;
    *((u8 *) (((char *) arg0) + 0)) = 0U;
    calculatePieceMotionStepsForFourFrames(*((s32 *) (((char *) arg0) + 0x1C)), arg0 - -0xE, 4);
  }
}
