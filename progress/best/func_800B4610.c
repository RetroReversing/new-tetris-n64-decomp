s32 __osPfsRWInode(s32, s32, u8);
s32 func_800B4610(void *arg0, u8 *arg1, s32 arg2, void *arg3)
{
  volatile unsigned short temp_v0_2;
  s32 temp_v0;
  u16 temp_at;
  u8 temp_v0_3;
  if ((temp_v0_2 = *((u8 *) (((s8 *) arg3) + 0))) != (*arg1))
  {
    *arg1 = temp_v0_2;
    temp_v0 = __osPfsRWInode(arg2, 0, *arg1);
    if (temp_v0 != 0)
    {
      dummy_label_686352:
      ;

      ;
      return temp_v0;
    }
  }
  temp_at = *((u16 *) (arg2 + ((*((u8 *) (((s8 *) arg3) + 1))) * 2)));
  *((u8 *) (((s8 *) arg3) + 0)) = temp_at;
  if (((((temp_at & 0xFFFF) < (*((s32 *) (((s8 *) arg0) + 0x60)))) || (((s32) (*((u8 *) (((s8 *) arg3) + 0)))) >= ((s32) (*((u8 *) (((s8 *) arg0) + 0x64)))))) || ((temp_v0_3 = *((u8 *) (((s8 *) arg3) + 1)), ((s32) temp_v0_3) <= 0))) || (((((s32) temp_v0_3) < 0x80) == 0)))
  {
    if ((temp_at & ((short) 0xFFFF)) == 1)
    {
      return 5;
    }
    return 3;
  }
  return (0) ^ 0;
}

