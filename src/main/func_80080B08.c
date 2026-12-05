#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
s32 func_80080B08(u8 *arg0)
{
  register s32 var_a1;
  if (1)
  {
    var_a1 = 0;
    if ((*arg0) != 0)
    {
      
      for (;;)
      {
        {
          if ((*((u8 *) (((char *) arg0) + 0))) == 0xA)
          {
            var_a1 += 1;
          }
          arg0 += 1;
        }
        if ((*arg0) != 0)
        {
          continue;
        }
        break;
      }

    }
    return var_a1;
  }
}

