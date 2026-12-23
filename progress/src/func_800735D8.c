s32 beginDisplayListBatch(s32 *);
s32 finishDisplayListBatch(s32 *);
s32 drawStatusIcons(s32);
s32 renderPieceColorSwatches(void *);
extern s32 gDisplayListHead;
void func_800735D8(void *arg0)
{
register s32 var_s0;
  if (((s32) (*((u8 *) (((s8 *) arg0) + 4)))) >= 4)
  {
    do
    {
      renderPieceColorSwatches(arg0);
    }
    while (0);
    beginDisplayListBatch(&gDisplayListHead);
    var_s0 = 0;
    if (var_s0 < ((s32) (*((u8 *) (((s8 *) arg0) + 4)))))
    {
      loop_0:
      {
        drawStatusIcons((*((s32 *) (((s8 *) arg0) + 0))) + (var_s0 * 0xC));
        var_s0 += 1;
      }

      if (var_s0 < ((s32) (*((u8 *) (((s8 *) arg0) + 4)))))
      {
        goto loop_0;
      }
    }
    finishDisplayListBatch(&gDisplayListHead);
  }
}

