#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 drawGlyphTile(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern u8 glyphMetricIndexByCharacter[];
typedef struct { int field_0; unsigned char pad_4[114]; short field_76; } __repair_record_arg1;
/**
 * Draws the selected glyph strip and returns the next horizontal position.
 */
s32 func_80077AA8(s32 displayList, u8 *glyphData, s32 left, s32 top, u8 glyphIndex, s32 red, s32 green, s32 blue, s32 alpha)
{
  s32 sp3C;
  if (!(((__repair_record_arg1*)glyphData)->field_0))
  {
    return 0;
  }
  sp3C = left;
  drawGlyphTile(displayList, ((__repair_record_arg1*)glyphData)->field_0, 0, (*(glyphMetricIndexByCharacter + glyphIndex)) * (((__repair_record_arg1*)glyphData)->field_76), ((s16 *)((s8 *) glyphData + 4))[*(glyphMetricIndexByCharacter + glyphIndex)] - 1, (((*(glyphMetricIndexByCharacter + glyphIndex)) * (((__repair_record_arg1*)glyphData)->field_76)) + (((__repair_record_arg1*)glyphData)->field_76)) - 1, left, top, red, green, blue, alpha);
  left += ((s16 *)((s8 *) glyphData + 4))[*(glyphMetricIndexByCharacter + glyphIndex)];
  return left;
}

