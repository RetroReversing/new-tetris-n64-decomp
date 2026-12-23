s32 func_8006A47C(s32);
s32 func_8006AB84(u8);
extern s32 gPieceTypeDataPointers;
extern s32 D_8011FBA0;
s32 getPieceMotionTarget(void *arg0)
{
  register u8 *p;
  if (func_8006AB84(*((u8 *) (((s8 *) arg0) + 3))) == 0)
  {
    return *((s32 *) (((s8 *) (*((s32 *) (((s8 *) (&gPieceTypeDataPointers)) + ((*((u8 *) (((s8 *) arg0) + 1))) * 4))))) + 0x18));
  }
  else
  {
    p = (u8 *) ((D_8011FBA0 + ((*((u8 *) (((s8 *) arg0) + 3))) * 0x12)) + ((0, 4)));
    return func_8006A47C(p);
  }
}

