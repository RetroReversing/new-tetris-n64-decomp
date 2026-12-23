#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 drawGlyphTile();
extern u8 D_800D2D10[];
typedef struct { int field_0; unsigned char pad_4[114]; short field_76; } S_func_80077818_arg1;
/**
 * Draws each character of a hall-of-fame score using the digit texture mapping table. It advances the
 * horizontal position by the width of each character.
 */
void func_80077818(s32 displayList, u8 *scoreRecord, s32 left, s32 top, u8 *digitText, s32 right, s32 clipLeft, s32 clipTop, s32 clipRight)
{
  s32 digitIndex;
  s32 sp38;
  if ((((S_func_80077818_arg1*)scoreRecord)->field_0) != 0)
  {
    digitIndex = 0;
    sp38 = left;
    if ((*digitText) != 0)
    {
      do
      {
        drawGlyphTile(displayList, ((S_func_80077818_arg1*)scoreRecord)->field_0, 0, ((*(D_800D2D10 + (*(digitText + digitIndex)))) * (((S_func_80077818_arg1*)scoreRecord)->field_76)), ((s16 *)((s8 *) scoreRecord + 4))[*(D_800D2D10 + (*(digitText + digitIndex)))] - 1, ((*(D_800D2D10 + (*(digitText + digitIndex)))) * (((S_func_80077818_arg1*)scoreRecord)->field_76)) + (((S_func_80077818_arg1*)scoreRecord)->field_76) - 1, left, top, right, clipLeft, clipTop, clipRight);
        left += *((s16 *) (((s8 *) (scoreRecord + ((*(D_800D2D10 + (*(digitText + digitIndex)))) * 2))) + 4));
        digitIndex += 1;
      }
      while ((*(digitText + digitIndex)) != 0);
    }
  }
}

