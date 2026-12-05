#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
struct __rows_arg0_2
{
  char pad[0x16];
  struct 
  {
    s8 m0;
    char p1[0x1];
  } e[1];
};
s8 func_80067BC0(s32 arg0)
{
  register s8 var_a1;
  register s32 var_a2;
  var_a2 = 0;
  var_a1 = 0x14;
  if (0 < 4)
  {
    for (; var_a2 < 4; var_a2++)
    {
      if (((struct __rows_arg0_2 *) arg0)->e[var_a2].m0 < var_a1)
      {
        var_a1 = ((struct __rows_arg0_2 *) arg0)->e[var_a2].m0;
      }
    }

  }
  return var_a1;
}


