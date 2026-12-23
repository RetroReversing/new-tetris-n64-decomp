#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 getGlyphAdvance(s32, u8);                         /* extern */
s32 drawTextGlyph(s32, u8, s32, s32, s32, s32, s32, s32, s32); /* extern */

/**
 * Draws a fixed number of characters by rendering each glyph and advancing the horizontal position by
 * that glyph's width.
 */
void func_80078244(s32 font, u8 *text, s32 length, s32 x, s32 y, s32 color, s32 shadow, s32 scaleX, s32 scaleY, s32 spacing) {

    register u8 character;

    if (length > 0) {
        do {
            character = *text;
            drawTextGlyph(font, character, x, y, color, shadow, scaleX, scaleY, spacing);
            y += getGlyphAdvance(font, character);
            text += 1;
            length -= 1;
        } while (length > 0);
    }
}
