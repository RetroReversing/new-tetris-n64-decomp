#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef s32 M2C_UNK;

s32 drawGlyphTile(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern u8 gCharacterGlyphWidths[];

struct __table_4_s16 { char pad[0x4]; s16 a[1]; };
typedef struct {
    char pad0[0x76];
    s16 m76;
} Rec_func_80078094_arg0;

/**
 * Maps a character to its glyph metrics and draws the matching tile. Lowercase input is converted to
 * uppercase, and unsupported character codes are skipped.
 */
void func_80078094(u8 *font, u8 character, s32 x, s32 y, s32 red, s32 green, s32 blue, s32 alpha, s32 scale) {
    if (character >= 0x61 && character < 0x7B) {
        character = character - 0x20;
    }
    if (character < 0x20 || character >= 0x60) {
        return;
    }
    {
        character = character - 0x20;
        drawGlyphTile(x, *(s32 *)font, 0,
            ((Rec_func_80078094_arg0 *) font)->m76 * gCharacterGlyphWidths[character],
            ((struct __table_4_s16 *)(font))->a[gCharacterGlyphWidths[character]] - 1,
            gCharacterGlyphWidths[character] * ((Rec_func_80078094_arg0 *) font)->m76 + ((Rec_func_80078094_arg0 *) font)->m76 - 1,
            y, red, green, blue, alpha, scale);
    }
}

