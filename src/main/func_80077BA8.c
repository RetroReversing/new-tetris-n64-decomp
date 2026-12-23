#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 drawClippedTexturedImage();
extern u8 glyphMetricIndexByCharacter[];
typedef struct { int field_0; unsigned char pad_4[114]; short field_76; } __repair_record_arg1;
/**
 * Renders each nonzero encoded row in a piece pattern. It uses the row code to select a tile width and
 * advances the drawing position by that width.
 */
void func_80077BA8(s32 renderer, u8 *arg1, s32 xOffset, s32 yOffset, u8 *rowCodes, s32 color, s32 scaleX, s32 scaleY, s32 flags, s16 tileSize)
{
  s32 sp4C;
  s32 sp48;
  if (((__repair_record_arg1*)arg1)->field_0 != 0)
  {
    sp4C = 0;
    sp48 = xOffset;
    if ((*rowCodes) != 0)
    {
      do
      {
        drawClippedTexturedImage(renderer, ((__repair_record_arg1*)arg1)->field_0, 0, 0,
          (*(glyphMetricIndexByCharacter + (*(rowCodes + sp4C)))) * (((__repair_record_arg1*)arg1)->field_76),
          ((s16 *)((s8 *) arg1 + 4))[*(glyphMetricIndexByCharacter + (*(rowCodes + sp4C)))] - 1,
          ((*(glyphMetricIndexByCharacter + (*(rowCodes + sp4C)))) * (((__repair_record_arg1*)arg1)->field_76)) + (((__repair_record_arg1*)arg1)->field_76) - 1,
          xOffset, yOffset, color, scaleX, scaleY, flags, tileSize, tileSize);
        xOffset += (((s16 *)((s8 *) arg1 + 4))[*(glyphMetricIndexByCharacter + (*(rowCodes + sp4C)))] << 12) / tileSize;
        sp4C += 1;
      }
      while ((*(rowCodes + sp4C)) != 0);
    }
  }
}

