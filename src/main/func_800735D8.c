#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 beginDisplayListBatch(s32 *);
s32 finishDisplayListBatch(s32 *);
s32 drawStatusIcons(s32);
s32 renderPieceColorSwatches(void *);
extern s32 gDisplayListHead;
/**
 * Renders piece color swatches and status icons when at least four entries are available. It wraps the
 * icon draws in a display-list batch.
 */
void func_800735D8(void *pieceStatus)
{
register s32 var_s0;
  if (((s32) (*((u8 *) (((s8 *) pieceStatus) + 4)))) >= 4)
  {
    do
    {
      renderPieceColorSwatches(pieceStatus);
    }
    while (0);
    beginDisplayListBatch(&gDisplayListHead);
    var_s0 = 0;
    if (var_s0 < ((s32) (*((u8 *) (((s8 *) pieceStatus) + 4)))))
    {
      loop_0:
      {
        drawStatusIcons((*((s32 *) (((s8 *) pieceStatus) + 0))) + (var_s0 * 0xC));
        var_s0 += 1;
      }

      if (var_s0 < ((s32) (*((u8 *) (((s8 *) pieceStatus) + 4)))))
      {
        goto loop_0;
      }
    }
    finishDisplayListBatch(&gDisplayListHead);
  }
}


