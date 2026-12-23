#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern s32 boardColumnCellPointers;
s32 func_8006E5E0(s32 arg0, s32 arg1)
{
  register s32 temp2;
  temp2 = boardColumnCellPointers;
  if (((arg0 < 0) || (arg0 >= 0xA)) || (arg1 >= 0x14))
  {
    return temp2 + 0x334;
  }
  if (arg1 < 0)
  {
    return temp2 + 0x324;
  }
  ;
  return *((s32 *) (((s8 *) (boardColumnCellPointers + ((((unsigned long) arg0) + (arg1 * 0xA)) * 4))) + 4));
}

