#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
s32 func_8008A5C8();
extern char D_80128DE8[];
extern char D_80128DF2[];
void func_8008A61C(void)
{
  s16 sp1E;
  for (sp1E = 0; sp1E < 0x10; sp1E++)
  {
    if ((*((s16 *) (((s8 *) ((sp1E * 0xC) + D_80128DE8)) + 0xA))) != 0x7D00)
    {
      *((s16 *) (((s8 *) ((sp1E * 0xC) + D_80128DE8)) + 0xA)) = (s16) ((*((s16 *) (((s8 *) ((sp1E * 0xC) + D_80128DE8)) + 0xA))) - 1);
      if ((*((s16 *) (((s8 *) ((sp1E * 0xC) + D_80128DE8)) + 0xA))) <= 0)
      {
        func_8008A5C8(*((s32 *) (((s8 *) ((sp1E * 0xC) + D_80128DE8)) + 0)), *((s32 *) (((s8 *) ((sp1E * 0xC) + D_80128DE8)) + 4)), *((u8 *) (((s8 *) ((sp1E * 0xC) + D_80128DE8)) + 8)));
        *((u16 *) (D_80128DF2 + (sp1E * 0xC))) = 0x7D00;
      }
    }
  }
}

