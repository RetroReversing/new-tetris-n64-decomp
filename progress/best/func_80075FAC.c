u32 func_80060814(void);
void func_80075FAC(u8 *arg0)
{
  s32 j;
  s32 i;
  s32 temp;
  for (i = 0; i < 0x18; i++)
  {
    for (j = 0; j < 0x10; j++)
    {
      temp = (func_80060814() & 0x1FFFFF) + 0xFFF00000;
      temp += ((j << 24) + 0x07000000) / 24;
      *((s32 *) (((j << 2) + (arg0 + (i << 6))) + 0xC00)) = (temp - (*((s32 *) ((j << 2) + (arg0 + (i << 6)))))) / 32;
      temp = (func_80060814() & 0x1FFFFF) + 0xFFF00000;
      temp += ((i << 24) + 0x02000000) / 24;
      *((s32 *) (((j << 2) + (arg0 + (i << 6))) + 0x1200)) = (temp - (*((s32 *) (((j << 2) + (arg0 + (i << 6))) + 0x600)))) / 32;
    }
  }
}
