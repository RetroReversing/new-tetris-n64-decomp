#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } GfxW;
typedef struct { s32 pad[4]; GfxW *dl; u8 *tex; } TexRec;
extern TexRec D_800D91A0;
extern u8 D_800D91A8[];
extern GfxW D_800D91B8[];
extern u8 D_8012CB80[];

void func_800B2D60(void) {
    u8 *p; GfxW *g;
    s32 i, j; f32 r, x, v, y, t;
    p = D_8012CB80;
    for (i = 0; i < 16; i++) {
        x = (f32)(i * 2 - 16) / (f32)16;
        for (j = 0; j < 16; j++, p++) {
            y = (f32)(j * 2 - 16) / (f32)16; v = 1.0 - (y * y + x * x);if (v < 0.0) { v = 0.0f; }*p = v * 255.0;
        }
    }
    D_800D91A0.tex = D_8012CB80;
    D_800D91A0.dl = D_800D91B8;
    g = D_800D91B8;
    { GfxW *_g = g++; _g->w0 = 0xFD900000; _g->w1 = (D_8012CB80 - D_800D91A8) + 0x0B000000; } { GfxW *_g = g++; _g->w0 = 0xF5900000; _g->w1 = 0x07010040; } { GfxW *_g = g++; _g->w0 = 0xE6000000; _g->w1 = 0; } { GfxW *_g = g++; _g->w0 = 0xF3000000; _g->w1 = 0x0707F400; } { GfxW *_g = g++; _g->w0 = 0xE7000000; _g->w1 = 0; } { GfxW *_g = g++; _g->w0 = 0xF5880400; _g->w1 = 0x10040; } { GfxW *_g = g++; _g->w0 = 0xF2000000; _g->w1 = 0x3C03C; }
}

