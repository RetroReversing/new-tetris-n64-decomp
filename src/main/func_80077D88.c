#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern u8 D_800D2CD0[];

/**
 * Sums the glyph widths for a zero-terminated menu string using the supplied text style. Returns zero
 * when the style or string is empty.
 */
s32 func_80077D88(s32 *textStyle, u8 *text) {
    s32 characterIndex;
    s32 textWidth;

    if (*textStyle == 0) {
        return 0;
    }
    characterIndex = 0;
    textWidth = 0;
    if (*text != 0) {
        do {
            textWidth += *(s16 *)((u8 *)textStyle + D_800D2CD0[text[characterIndex]] * 2 + 4);
            characterIndex += 1;
        } while (text[characterIndex] != 0);
    }
    return textWidth;
}

