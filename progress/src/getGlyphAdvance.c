extern u8 glyphAdvanceIndexByCharacter[];

/**
 * Returns the horizontal advance for a character using the font's glyph index map and metric table.
 * Lowercase ASCII letters are converted to uppercase, while unsupported characters have zero advance.
 */
s16 getGlyphAdvance(s32 fontMetrics, u8 character) {
    if (character >= 0x61 && character < 0x7B) {
        character = character - 0x20;
    }
    if (character < 0x20 || character >= 0x60) {
        return 0;
    }
    return ((s16 *)((s8 *)fontMetrics + 4))[glyphAdvanceIndexByCharacter[character]];
}
