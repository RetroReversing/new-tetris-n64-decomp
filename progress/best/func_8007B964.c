extern s32 D_800D2F40[33];
s32 func_8007B964(void *arg0, s32 arg1)
{
  s32 sp4;
  register u8 temp_t8;
  sp4 = 0;
  if ((*((s32 *) (((char *) arg0) + 0x10))) < arg1)
  {
    do
    {
      sp4 |= (*((s32 *) (((char *) arg0) + 0x14))) << (arg1 - (*((s32 *) (((char *) arg0) + 0x10))));
      arg1 -= *((s32 *) (((char *) arg0) + 0x10));
      temp_t8 = *((u8 *) ((*((s32 *) (((char *) arg0) + 0xC))) + (*((s32 *) (((char *) arg0) + 8)))));
      *((s32 *) (((char *) arg0) + 0x10)) = 8;
      *((s32 *) (((char *) arg0) + 8)) = (s32) ((*((s32 *) (((char *) arg0) + 8))) + 1);
      *((s32 *) (((char *) arg0) + 0x14)) = (s32) temp_t8;
    }
    while (((*((s32 *) (((char *) arg0) + 0x10))) < arg1) != 0);
  }
  if (arg1 > 0)
  {
    sp4 |= ((s32) (*((s32 *) (((char *) arg0) + 0x14)))) >> ((*((s32 *) (((char *) arg0) + 0x10))) - arg1);
    *((s32 *) (((char *) arg0) + 0x14)) &= D_800D2F40[(*((s32 *) (((char *) arg0) + 0x10))) - arg1];
    *((s32 *) (((char *) arg0) + 0x10)) = (*((s32 *) (((char *) arg0) + 0x10))) - arg1;
  }
  return sp4;
}

