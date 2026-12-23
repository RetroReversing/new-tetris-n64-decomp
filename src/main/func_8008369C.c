#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 osWritebackDCacheAll();
extern char glyphBitmapRows[];

/**
 * Draws an 8 by 8 glyph from the font bitmap into a color framebuffer. Set pixels receive the
 * requested color, unset pixels receive the transparent marker, and the updated cache is written back.
 */
void func_8008369C(u8 arg0, s32 arg1, s32 arg2, u16 *arg3, u8 arg4, u8 arg5, u8 arg6) {
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    s32 sp18;

    if (arg0 >= 0x61) {
        arg0 -= 0x20;
    }
    arg0 -= 0x20;
    sp24 = arg0 * 8;
    sp18 = arg2 * 0x140 + arg1;
    for (sp20 = 0; sp20 < 8; sp20++) {
        for (sp1C = 0; sp1C < 8; sp1C++) {
            if ((glyphBitmapRows[sp24] & (1 << (8 - sp1C)) & 0xFFFF) != 0) {
                arg3[sp18 + sp1C] = ((arg4 << 8) & 0xF800) | ((arg5 << 3) & 0x7C0) | ((arg6 >> 2) & 0x3E);
            } else {
                arg3[sp18 + sp1C] = 0xFFFE;
            }
        }
        sp18 += 0x140;
        sp24++;
    }
    osWritebackDCacheAll();
}

