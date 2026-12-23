#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern u8 numberOfActivePlayers;
s32 func_80051104(s32 arg0)
{
  register u32 var_a1;
  register s32 var_a2;
  register u32 var_a3;

  var_a3 = numberOfActivePlayers;
  var_a2 = 0;
  for (var_a1 = 0; var_a1 < var_a3; var_a1++)
  {
    if (*((u8 *)((char *)(*((s32 **)((char *)((u32 *)arg0 + var_a1) + 0xE12C))) + 2)))
    {
      var_a2 += 1;
    }
  }
  return var_a2;
}

