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
/**
 * Returns the smallest row coordinate among the four cells in a piece. It starts at row 20, so pieces
 * entirely below that bound keep the initialized result.
 */
s8 func_80067BC0(s32 piece)
{
  register s8 topmostRow;
  register s32 cellIndex;
  cellIndex = 0;
  topmostRow = 0x14;
  if (0 < 4)
  {
    for (; cellIndex < 4; cellIndex++)
    {
      if (((struct __rows_arg0_2 *) piece)->e[cellIndex].m0 < topmostRow)
      {
        topmostRow = ((struct __rows_arg0_2 *) piece)->e[cellIndex].m0;
      }
    }

  }
  return topmostRow;
}


