#include "decompdecomp_sync_6133539f3479c4b00ea5.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } Packet;
typedef struct { s16 w, pad2, s, t, pad8, padA, h, padE; } Glyph;
s32 find_char_index(u8 *str, u8 ch);
extern Glyph D_800D8BEC[];
extern u8 D_800D8B98[];
extern s32 D_800D90F8, D_800D90FC, D_800D9100;
extern s32 D_8012CAE0, D_8012CAE8, D_8012CAEC;

/** Emits font-atlas display-list commands for a string and advances the text cursor. */
void *func_800AC708(Packet *gfx, u8 *str, s32 width, s32 alpha) {
    s32 idx;

    if (width <= 0) width = 0x130;
    if (alpha <= 0) alpha = 0xFF;
    { Packet *g = gfx++; g->w0 = 0xFA000000; g->w1 = ((D_800D90F8 & 0xFF) << 24) | ((D_800D90FC & 0xFF) << 16) | ((D_800D9100 & 0xFF) << 8) | (alpha & 0xFF); }
    { Packet *g = gfx++; g->w0 = 0xD7000002; g->w1 = 0x80008000; }
    while (*str != 0) {
        idx = find_char_index(D_800D8B98, *str);
        if (idx != -1) {
            { Packet *g = gfx++; g->w0 = 0xE4000000 | ((((D_8012CAE8 + D_800D8BEC[idx].w) * 4) & 0xFFF) << 12) | (((D_8012CAEC + D_800D8BEC[idx].h) * 4) & 0xFFF); g->w1 = (((D_8012CAE8 * 4) & 0xFFF) << 12) | ((D_8012CAEC * 4) & 0xFFF); }
            { Packet *g = gfx++; g->w0 = 0xE1000000; g->w1 = (((D_800D8BEC[idx].s << 5) & 0xFFFF) << 16) | ((D_800D8BEC[idx].t << 5) & 0xFFFF); }
            { Packet *g = gfx++; g->w0 = 0xF1000000; g->w1 = 0x04000400; }
        }
        if (*str == '\n') {
            D_8012CAE8 = D_8012CAE0;
            D_8012CAEC += 16;
        } else {
            D_8012CAE8 += 8;
            if (D_8012CAE8 >= width) {
                D_8012CAE8 = D_8012CAE0;
                D_8012CAEC += 16;
            }
        }
        str++;
    }
    return gfx;
}
