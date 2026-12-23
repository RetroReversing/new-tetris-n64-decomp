#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } GfxW;
typedef struct { s32 pad[4]; GfxW *dl; u8 *tex; } TexRec;
extern TexRec radialAlphaTexture;
extern u8 D_800D91A8[];
extern GfxW D_800D91B8[];
extern u8 D_8012CB80[];

/** Generates a radial alpha mask and prepares the display list that loads it as a texture. */
void func_800B2D60(void) {
    u8 *alphaPixel;
    GfxW *displayList;
    s32 row, column;
    f32 r, x, alpha, y, t;
    alphaPixel = D_8012CB80;
    for (row = 0; row < 16; row++) {
        x = (f32)(row * 2 - 16) / (f32)16;
        for (column = 0; column < 16; column++, alphaPixel++) {
            y = (f32)(column * 2 - 16) / (f32)16; alpha = 1.0 - (y * y + x * x);if (alpha < 0.0) { alpha = 0.0f; }*alphaPixel = alpha * 255.0;
        }
    }
    radialAlphaTexture.tex = D_8012CB80;
    radialAlphaTexture.dl = D_800D91B8;
    displayList = D_800D91B8;
    { GfxW *_g = displayList++; _g->w0 = 0xFD900000; _g->w1 = (D_8012CB80 - D_800D91A8) + 0x0B000000; } { GfxW *_g = displayList++; _g->w0 = 0xF5900000; _g->w1 = 0x07010040; } { GfxW *_g = displayList++; _g->w0 = 0xE6000000; _g->w1 = 0; } { GfxW *_g = displayList++; _g->w0 = 0xF3000000; _g->w1 = 0x0707F400; } { GfxW *_g = displayList++; _g->w0 = 0xE7000000; _g->w1 = 0; } { GfxW *_g = displayList++; _g->w0 = 0xF5880400; _g->w1 = 0x10040; } { GfxW *_g = displayList++; _g->w0 = 0xF2000000; _g->w1 = 0x3C03C; }
}
