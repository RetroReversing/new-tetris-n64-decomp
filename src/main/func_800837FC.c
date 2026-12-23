#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern s32 strlen(s32);
extern s32 drawGlyphBitmap(u8, s32, s32, s32, s32, s32, s32);

/**
 * Draws text one glyph at a time, advancing across each line and moving down when it encounters a
 * newline. Returns the final text position packed into one integer.
 */
s32 func_800837FC(s32 text, s32 startX, s32 startY, s32 glyphHeight, u8 red, u8 green, u8 blue) {
    u8 character;
    u8 characterIndex;
    u8 column;
    u8 lineStartX;

    characterIndex = 0;
    column = 0;
    lineStartX = (u8) startX;
    if ((s32) characterIndex < strlen(text)) {
        do {
            character = *(u8 *)(characterIndex + text);
            if (character == 0xA) {
                column = 0xFF;
                startY += 9;
                startX = (s32) lineStartX;
            } else {
                startX = lineStartX + (column * 8);
                drawGlyphBitmap(character, startX, startY, glyphHeight, (s32) red, (s32) green, (s32) blue);
            }
            (characterIndex += 1, column += 1);
        } while ((s32) characterIndex < strlen(text));
    }
    return (startX << 0x10) | startY;
}

