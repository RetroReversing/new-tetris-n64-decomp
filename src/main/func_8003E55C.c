#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 validatePiecePlacement();
typedef struct 
{
  u8 pad[0x7];
  struct 
  {
    u8 b[0x3];
  } r[1];
} func_8003E55C_view1;
/**
 * Checks each AI placement candidate with validatePiecePlacement and returns 0 as soon as one is
 * invalid. Returns 1 when every candidate is valid.
 */
s32 func_8003E55C(u8 *placements)
{
  register s32 placementIndex;
  register u8 *placement;
  u8 sp2F, sp2E, sp2D;
  for (placementIndex = 0; placementIndex < (*placements); placementIndex = (placementIndex + 1) & 0xFF)
  {
    placement = &((func_8003E55C_view1 *) placements)->r[(s8) ((s8 *) (placements + placementIndex))[1]];
    if (validatePiecePlacement(placement[0], placement[1], &sp2F, &sp2E, &sp2D) == 0)
    {
      return 0;
    }
  }

  return 1;
}


