#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 hasNoBlockedCellsInColumn(u8, u8);
s32 findAiPlacementForPiece(s8, u8 *, s8, u8);
extern u8 *D_800E1F20;
typedef struct 
{
  struct 
  {
    struct 
    {
      u8 b[0x3];
    } r[400];
  } r[1];
} func_8003E038_view1;
/**
 * Scans board columns, rows, and piece orientations to collect valid AI placement candidates. It stops
 * when the per-player candidate buffer reaches its capacity.
 */
void func_8003E038(u8 arg0, u8 arg1)
{
  register u8 var_s0;
  register u8 var_s1;
  register u8 *p;
  D_800E1F20[arg0] = 0;
  for (var_s0 = 0; var_s0 < 0xA; var_s0++)
  {
    for (var_s1 = 0; var_s1 < 4; var_s1++)
    {
      u8 sp2F;
      u8 sp30;
      sp2F = 0x13;
      if (findAiPlacementForPiece(var_s0, &sp2F, var_s1, arg1) != 0)
      {
        do
        {
          if (D_800E1F20[arg0] >= ((0, 0x190)))
          {
            return;
          }
          p = &((func_8003E038_view1 *) D_800E1F20)->r[arg0].r[*((u8 *)D_800E1F20 + arg0)];
          p[2] = var_s0;
          p[3] = sp2F;
          p[4] = var_s1;
          p += 2;
          D_800E1F20[arg0]++;
          if ((sp2F == 0) || (hasNoBlockedCellsInColumn(var_s0, sp2F) != 0))
          {
            break;
          }
          sp2F--;
        }
        while (findAiPlacementForPiece(var_s0, &sp2F, var_s1, arg1) != 0);
      }
    }

  }

}


