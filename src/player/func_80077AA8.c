#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 drawGlyphTile(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern u8 D_800D2CD0[];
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
  drawGlyphTile(displayList, ((__repair_record_arg1*)glyphData)->field_0, 0, (*(D_800D2CD0 + glyphIndex)) * (((__repair_record_arg1*)glyphData)->field_76), ((s16 *)((s8 *) glyphData + 4))[*(D_800D2CD0 + glyphIndex)] - 1, (((*(D_800D2CD0 + glyphIndex)) * (((__repair_record_arg1*)glyphData)->field_76)) + (((__repair_record_arg1*)glyphData)->field_76)) - 1, left, top, red, green, blue, alpha);
  left += ((s16 *)((s8 *) glyphData + 4))[*(D_800D2CD0 + glyphIndex)];
  return left;
}

