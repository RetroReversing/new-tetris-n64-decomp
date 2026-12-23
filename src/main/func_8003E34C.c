#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { u8 b[3]; } R3;
/**
 * Checks the piece list for a 4 by 4 bounds overlap with the supplied position. Returns 1 on the first
 * overlap and 0 if none is found.
 */
s32 func_8003E34C(u8 *pieceList, u8 pieceX, u8 pieceY)
{
  register s32 pieceIndex;
  register u8 *bounds;

  for (pieceIndex = 0; pieceIndex < *pieceList; pieceIndex = (pieceIndex + 1) & 0xFF) {
    bounds = ((R3 *)pieceList)[((s8 *)pieceList)[pieceIndex + 1]].b + 7;
    if (((pieceX >= bounds[0]) && (bounds[0] + 3 >= pieceX) && (pieceY >= bounds[1]) && (bounds[1] + 3 >= pieceY)) ||
        ((bounds[0] >= pieceX) && (pieceX + 3 >= bounds[0]) && (bounds[1] >= pieceY) && (pieceY + 3 >= bounds[1]))) {
      return 1;
    }
  }
  return 0;
}

