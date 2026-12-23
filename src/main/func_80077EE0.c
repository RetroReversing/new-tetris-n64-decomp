#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 drawGlyphTile();
extern u8 glyphMetricIndexByCharacter[];
typedef struct { int field_0; unsigned char pad_4[114]; short field_76; } __repair_record_arg1;
/**
 * Draws the text rows stored in a hall-of-fame record, emitting display-list commands for the selected
 * texture mode and color. It splits tall blocks into hardware-sized batches and advances the row
 * position after each batch.
 */
void func_80077EE0(s32 displayList, u8 *textRecord, s32 top, s32 left, u8 *right, s32 bottom, s32 clipLeft, s32 clipTop, s32 red, s32 green, s32 blue)
{
  s32 rowIndex;
  s32 sp38;
  if ((((__repair_record_arg1*)textRecord)->field_0) != 0)
  {
    rowIndex = 0;
    sp38 = top;
    if ((*right) != 0)
    {
      do
      {
        drawGlyphTile(displayList, ((__repair_record_arg1*)textRecord)->field_0, 0, ((*(glyphMetricIndexByCharacter + (*(right + rowIndex)))) * (((__repair_record_arg1*)textRecord)->field_76)) + green, ((s16 *)((s8 *) textRecord + 4))[*(glyphMetricIndexByCharacter + (*(right + rowIndex)))] - 1, ((*(glyphMetricIndexByCharacter + (*(right + rowIndex)))) * (((__repair_record_arg1*)textRecord)->field_76)) + blue, top, left, bottom, clipLeft, clipTop, red);
        top += *((s16 *) (((s8 *) (textRecord + ((*(glyphMetricIndexByCharacter + (*(right + rowIndex)))) * 2))) + 4));
        rowIndex += 1;
      }
      while ((*(right + rowIndex)) != 0);
    }
  }
}

