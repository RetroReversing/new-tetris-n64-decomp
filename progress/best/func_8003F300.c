extern s32 D_800E1F30;
s32 func_8003F300(s32 arg0, u8 arg1, u8 arg2, u8 arg3, u8 arg4)
{
  register unsigned int temp_t4;
  register s32 temp_t9;
  register s32 temp_s2;
  register s32 temp_s3;
  register s32 temp_s4;
  register s32 temp_s5;
  register s32 temp_s6;
  temp_s2 = arg3 + 3;
  temp_s2 &= 0xFF;
  temp_s3 = arg4 + 3;
  temp_s3 &= 0xFF;
  if ((((arg1 < arg3) || (temp_s2 < arg1)) || (arg2 < arg4)) || (temp_s3 < arg2))
  {
    return 0;
  }
  temp_t4 = arg1 - arg3;
  temp_t4 &= 0xFF;
  temp_t9 = arg2 - arg4;
  temp_t9 &= 0xFF;
  if (((*((s8 *) ((arg0 + (temp_t4 * 4)) + temp_t9))) == 0) && ((*((u8 *) (D_800E1F30 + ((arg1 + ((arg2 & 0xFFFFFFFF) * 0xA)) * 3)))) == 7))
  {
    *((u8 *) ((arg0 + (temp_t4 * 4)) + temp_t9)) = 1;
    temp_s6 = func_8003F300(arg0, arg1, arg2 - 1, arg3, arg4) & 0xFF;
    temp_s5 = func_8003F300(arg0, arg1 + 1, arg2, arg3, arg4) & 0xFF;
    temp_s4 = func_8003F300(arg0, arg1 - 1, arg2, arg3, arg4) & 0xFF;
    return ((func_8003F300(arg0, arg1, arg2 + 1, arg3, arg4) + ((temp_s4 + temp_s5) + temp_s6)) + 1) & 0xFF;
  }
  return 0;
}

