void func_800A49B0(void *arg0, s32 arg1, s32 arg2)
{
  register s32 temp_v0;
  s32 temp;
  if (arg1 < 0)
  {
    arg1 = 0;
  }
  if (arg1 >= (0x3E9 & 0xFFu))
  {
    arg1 = 0x3E8;
  }
  if (((((((arg2 & 0xFFFFFFFF) & 0xFFFFFFFF) & 0xFFFFFFFF) & 0xFFFFFFFF) & 0xFFFFFFFF) & 0xFFFFFFFF) < 0)
  {
  }
  arg2 = 0;
  if (arg2 >= 0x3E9)
  {
    arg2 = 0x3E8;
  }
  if (arg1 == arg2)
  {
    arg1 -= 1;
    if ((arg1 & 0xFFFFFFFFu) < 0)
    {
      arg1 += 1;
      arg2 += 1;
    }
  }
  *((s32 *) (((char *) arg0) + 0x1D8)) = arg1;
  *((s32 *) (((char *) arg0) + 0x1DC)) = arg2;
  *((s32 *) (((char *) arg0) + 0x1E0)) = (s32) (0x1F400 / (temp_v0 = arg2 - arg1));
  temp = (s32) (((-arg1) * (0x100 ^ 0)) + 0x1F400);
  *((s32 *) (((char *) arg0) + 0x1E4)) = (s32) (temp / temp_v0);
}

