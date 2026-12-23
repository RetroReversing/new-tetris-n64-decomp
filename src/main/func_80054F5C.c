#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern s32 gPieceTypeDataPointers[];
typedef struct { s16 v; } Field_s16;
/**
 * Scales each of the six signed 16-bit coordinates in every piece type's render data by 16. The
 * function processes all seven piece types before rendering.
 */
void func_80054F5C(void)
{
  register s32 *pieceData;
  register void *coordinates;
  register u32 pieceIndex;
  volatile int stackPadding;
  pieceIndex = 0;
  if (0U < 7U)
  {
    for (; pieceIndex < 7U; pieceIndex++)
    {
      coordinates = *((s32 **) (((s8 *) gPieceTypeDataPointers[pieceIndex]) + 0x18));
      *((s16 *) (((s8 *) coordinates) + 0)) = (s16) (((Field_s16 *) (((s8 *) coordinates) + 0))->v) * 0x10;
      *((s16 *) (((s8 *) coordinates) + 2)) = (s16) (((Field_s16 *) (((s8 *) coordinates) + 2))->v) * 0x10;
      *((s16 *) (((s8 *) coordinates) + 4)) = (s16) (((Field_s16 *) (((s8 *) coordinates) + 4))->v) * 0x10;
      *((s16 *) (((s8 *) coordinates) + 6)) = (s16) (((Field_s16 *) (((s8 *) coordinates) + 6))->v) * 0x10;
      *((s16 *) (((s8 *) coordinates) + 8)) = (s16) (((Field_s16 *) (((s8 *) coordinates) + 8))->v) * 0x10;
      *((s16 *) (((s8 *) coordinates) + 0xA)) = (s16) (((Field_s16 *) (((s8 *) coordinates) + 0xA))->v) * 0x10;
      pieceData = (s32 *) gPieceTypeDataPointers[pieceIndex];
      (void) pieceData;
    }
  }
}

