#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/**
 * Counts newline characters in a null-terminated scroller text string and returns the number of lines
 * breaks. initializeEndScrollerText uses the count when preparing the end-game scroller.
 */
s32 func_80080B08(u8 *text)
{
  register s32 var_a1;
  if (1)
  {
    var_a1 = 0;
    if ((*text) != 0)
    {
      
      for (;;)
      {
        {
          if ((*((u8 *) (((char *) text) + 0))) == 0xA)
          {
            var_a1 += 1;
          }
          text += 1;
        }
        if ((*text) != 0)
        {
          continue;
        }
        break;
      }

    }
    return var_a1;
  }
}

