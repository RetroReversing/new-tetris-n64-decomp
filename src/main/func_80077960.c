#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* identical to drawHallOfFameDigits (matched), with its names changed by decompdecomp */
s32 drawGlyphTile();
extern u8 glyphMetricIndexByCharacter[];
typedef struct { int field_0; unsigned char pad_4[114]; short field_76; } S_func_80077818_arg1;
/**
 * Draws each character in a zero-terminated string by selecting its glyph from the font atlas and
 * advancing the horizontal position by that glyph's width.
 */
void func_80077960(s32 renderMode, u8 *font, s32 x, s32 y, u8 *text, s32 arg5, s32 arg6, s32 arg7, s32 arg8)
{
  s32 characterIndex;
  s32 initialX;
  if ((((S_func_80077818_arg1*)font)->field_0) != 0)
  {
    characterIndex = 0;
    initialX = x;
    if ((*text) != 0)
    {
      do
      {
        drawGlyphTile(renderMode, ((S_func_80077818_arg1*)font)->field_0, 0, ((*(glyphMetricIndexByCharacter + (*(text + characterIndex)))) * (((S_func_80077818_arg1*)font)->field_76)), ((s16 *)((s8 *) font + 4))[*(glyphMetricIndexByCharacter + (*(text + characterIndex)))] - 1, ((*(glyphMetricIndexByCharacter + (*(text + characterIndex)))) * (((S_func_80077818_arg1*)font)->field_76)) + (((S_func_80077818_arg1*)font)->field_76) - 1, x, y, arg5, arg6, arg7, arg8);
        x += *((s16 *) (((s8 *) (font + ((*(glyphMetricIndexByCharacter + (*(text + characterIndex)))) * 2))) + 4));
        characterIndex += 1;
      }
      while ((*(text + characterIndex)) != 0);
    }
  }
}

