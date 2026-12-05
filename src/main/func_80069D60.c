#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_80069CF0(void *, s32);
void func_80069D60(u8 *arg0)
{
  register u32 count;
  register u8 *p;
  register s32 i;
  p = arg0 + 3;
  i = 0;
  count = 0;
  if (i < 0x14)
  {
    do
    {
      *((u8 *) (p + 1)) = 0;
      if ((*p) != 0)
      {
        if (((s32) (*((u8 *) (arg0 + 0x3F4)))) >= i)
        {
 do { if (func_80069CF0(arg0, i) != 0) { *((u8 *) (p + 1)) = 1; count += 1; } } while (0);
          *p = 0;
        }
      }
      i += 1;
      p += 2;
    }
    while (i < 0x14);
  }
  *((s32 *) (arg0 + 0x3F0)) = count;
  *((s32 *) (arg0 + 0x3EC)) = (*((s32 *) (arg0 + 0x3EC))) + count;
}

