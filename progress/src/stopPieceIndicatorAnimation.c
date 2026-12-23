s32 func_8006537C(s32, void *, s32);
void stopPieceIndicatorAnimation(u8 *arg0)
{
  if ((*((u8 *) (((char *) arg0) + 0))) != 0)
  {
 dummy_label_134333: ;
    *((u8 *) (((char *) arg0) + 0)) = 0U;
    func_8006537C(*((s32 *) (((char *) arg0) + 0x1C)), arg0 - -0xE, 4);
  }
}
