#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } Packet;
typedef struct { s16 w, pad2, s, t, pad8, padA, h, padE; } Glyph;
s32 findStringCharacterIndex(u8 *str, u8 ch);
extern Glyph D_800D8BEC[];
extern u8 D_800D8B98[];
extern s32 lineEffectParameterA, lineEffectParameterB, lineEffectParameterC;
extern s32 scoreDigitRangeStart, previousScoreDigitRangeStart, previousScoreDigitRangeEnd;

/** Emits display-list commands for supported glyphs in a string and advances the text cursor, wrapping at the glyph atlas boundary. */
void *func_800AC4E0(Packet *displayList, u8 *text) {
    s32 glyphIndex;

    { Packet *g = displayList++; g->w0 = 0xFA000000; g->w1 = ((lineEffectParameterA & 0xFF) << 24) | ((lineEffectParameterB & 0xFF) << 16) | ((lineEffectParameterC & 0xFF) << 8) | 0xFF; }
    { Packet *g = displayList++; g->w0 = 0xD7000002; g->w1 = 0x80008000; }
    while (*text != 0) {
        glyphIndex = findStringCharacterIndex(D_800D8B98, *text);
        if (glyphIndex != -1) {
            { Packet *g = displayList++; g->w0 = 0xE4000000 | ((((previousScoreDigitRangeStart + D_800D8BEC[glyphIndex].w) * 4) & 0xFFF) << 12) | (((previousScoreDigitRangeEnd + D_800D8BEC[glyphIndex].h) * 4) & 0xFFF); g->w1 = (((previousScoreDigitRangeStart * 4) & 0xFFF) << 12) | ((previousScoreDigitRangeEnd * 4) & 0xFFF); }
            { Packet *g = displayList++; g->w0 = 0xE1000000; g->w1 = (((D_800D8BEC[glyphIndex].s << 5) & 0xFFFF) << 16) | ((D_800D8BEC[glyphIndex].t << 5) & 0xFFFF); }
            { Packet *g = displayList++; g->w0 = 0xF1000000; g->w1 = 0x04000400; }
        }
        if (*text == 10) {
            previousScoreDigitRangeStart = scoreDigitRangeStart;
            previousScoreDigitRangeEnd += 16;
        } else {
            previousScoreDigitRangeStart += 8;
            if (previousScoreDigitRangeStart >= 0x130) {
                previousScoreDigitRangeStart = scoreDigitRangeStart;
                previousScoreDigitRangeEnd += 16;
            }
        }
        text++;
    }
    return displayList;
}
