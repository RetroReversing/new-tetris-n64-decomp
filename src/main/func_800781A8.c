#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s16 getGlyphAdvance(s32, u8);
/**
 * Sums the glyph advances for the requested characters and returns the text width; an empty font
 * returns zero.
 */
s32 func_800781A8(s32 *font, u8 *text, s32 characterCount) {
    register s32 textWidth;
    register s32 glyphAdvance;
    textWidth = 0;
    if (*font == 0) {
        return 0;
    }
    if (characterCount > 0) {
        do {
            glyphAdvance = getGlyphAdvance((s32)font, *text);
            textWidth += glyphAdvance;
            text += 1;
            characterCount -= 1;
        } while (characterCount > 0);
    }
    return textWidth;
}

