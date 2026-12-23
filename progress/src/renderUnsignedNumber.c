extern void renderFontGlyphString(s32, u8 *);

/** Converts a nonnegative integer to decimal text and renders it at the requested position. */
void renderUnsignedNumber(s32 position, s32 value) {
    u8 buffer[0x20];
    u8 *digitCursor;
    digitCursor = &buffer[0x1F];
    *digitCursor = 0;
    do {
        digitCursor = digitCursor - 1;
        *digitCursor = (value % 10) + 0x30;
        value = value / 10;
    } while (value != 0);
    renderFontGlyphString(position, digitCursor);
}
