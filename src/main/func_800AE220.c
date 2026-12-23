#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { s16 ob[3]; u16 flag; s16 tc[2]; u8 cn[4]; } BgVtx;
typedef union { s32 m[4][4]; long long align; } BgMtx;
typedef struct {
    s32 width, height, cols, rows, cur;
    BgVtx *vtx;
    BgMtx view[2], proj[2];
    s16 vp[8];
} Backdrop;
void buildBackdropViewMatrix(Backdrop *);
void buildOrthographicMatrix(BgMtx *, f32, f32, f32, f32, f32, f32, f32);

/** Configure the backdrop graphics state and emit textured tile commands for its grid. Returns the end of the appended display list. */
void *func_800AE220(Backdrop *backdrop, Gfx *displayList, void *image, u8 red, u8 green, u8 blue, u8 alpha) {
    s32 tileX;
    s32 tileY;
    s32 column;
    BgVtx *tileVertices;
    s32 row;

    { Gfx *_g = displayList++; _g->w0 = 0xD9F9F9FA; _g->w1 = 0; }
    { Gfx *_g = displayList++; _g->w0 = 0xDC080008; _g->w1 = (u32) backdrop->vp; }
    { Gfx *_g = displayList++; _g->w0 = 0xE3000A01; _g->w1 = 0; }
    { Gfx *_g = displayList++; _g->w0 = 0xE3000C00; _g->w1 = 0x80000; }
    { Gfx *_g = displayList++; _g->w0 = 0xE3001201; _g->w1 = 0x2000; }
    { Gfx *_g = displayList++; _g->w0 = 0xE3001801; _g->w1 = 0x80; }
    { Gfx *_g = displayList++; _g->w0 = 0xF9000000; _g->w1 = 0; }
    { Gfx *_g = displayList++; _g->w0 = 0xE2001E01; _g->w1 = 0; }
    { Gfx *_g = displayList++; _g->w0 = 0xF8000000; _g->w1 = 0xFFFFFFFF; }
    { Gfx *_g = displayList++; _g->w0 = 0xFC119623; _g->w1 = 0xFF2FFFFF; }
    if (alpha == 0xFF) {
        { Gfx *_g = displayList++; _g->w0 = 0xE200001C; _g->w1 = 0x0F0A4000; }
    } else {
        { Gfx *_g = displayList++; _g->w0 = 0xE200001C; _g->w1 = 0x04404340; }
    }
    { Gfx *_g = displayList++; _g->w0 = 0xFA000000; _g->w1 = ((u32) (((u32) (red) & ((1 << 8) - 1)) << 24)) | ((u32) (((u32) (green) & ((1 << 8) - 1)) << 16)) | ((u32) (((u32) (blue) & ((1 << 8) - 1)) << 8)) | ((u32) (((u32) (alpha) & ((1 << 8) - 1)) << 0)); }
    buildOrthographicMatrix(&backdrop->proj[backdrop->cur], 0, backdrop->width, backdrop->height, 0.0f, 1.0f, -1.0f, 2.0f);
    buildBackdropViewMatrix(backdrop);
    { Gfx *_g = displayList++; _g->w0 = 0xDA380007; _g->w1 = (u32) &backdrop->proj[backdrop->cur]; }
    { Gfx *_g = displayList++; _g->w0 = 0xDA380003; _g->w1 = (u32) &backdrop->view[backdrop->cur]; }
    tileVertices = backdrop->vtx;
    tileY = 0;
    for (row = 0; row < backdrop->rows; row++) {
        tileX = 0;
        for (column = 0; column < backdrop->cols; column++, tileVertices += 4, tileX += 0x40) {
            { Gfx *_g = displayList++; _g->w0 = 0xFD100000 | ((u32) (((u32) (backdrop->width - 1) & ((1 << 12) - 1)) << 0)); _g->w1 = (u32) image; } { Gfx *_g = displayList++; _g->w0 = 0xF5100000 | ((u32) (((u32) (((((tileX + 63) - tileX + 1) * 2) + 7) >> 3) & ((1 << 9) - 1)) << 9)); _g->w1 = 0x07000000; } { Gfx *_g = displayList++; _g->w0 = 0xE6000000; _g->w1 = 0; } { Gfx *_g = displayList++; _g->w0 = 0xF4000000 | ((u32) (((u32) (tileX << 2) & ((1 << 12) - 1)) << 12)) | ((u32) (((u32) (tileY << 2) & ((1 << 12) - 1)) << 0)); _g->w1 = 0x07000000 | ((u32) (((u32) ((tileX + 63) << 2) & ((1 << 12) - 1)) << 12)) | ((u32) (((u32) ((tileY + 29) << 2) & ((1 << 12) - 1)) << 0)); } { Gfx *_g = displayList++; _g->w0 = 0xE7000000; _g->w1 = 0; } { Gfx *_g = displayList++; _g->w0 = 0xF5100000 | ((u32) (((u32) (((((tileX + 63) - tileX + 1) * 2) + 7) >> 3) & ((1 << 9) - 1)) << 9)); _g->w1 = 0; } { Gfx *_g = displayList++; _g->w0 = 0xF2000000 | ((u32) (((u32) (tileX << 2) & ((1 << 12) - 1)) << 12)) | ((u32) (((u32) (tileY << 2) & ((1 << 12) - 1)) << 0)); _g->w1 = ((u32) (((u32) ((tileX + 63) << 2) & ((1 << 12) - 1)) << 12)) | ((u32) (((u32) ((tileY + 29) << 2) & ((1 << 12) - 1)) << 0)); }
            { Gfx *_g = displayList++; _g->w0 = 0xF2000000; _g->w1 = 0x008003C0; }
            { Gfx *_g = displayList++; _g->w0 = 0xE7000000; _g->w1 = 0; }
            { Gfx *_g = displayList++; _g->w0 = 0xD7000002; _g->w1 = 0x80008000; }
            { Gfx *_g = displayList++; _g->w0 = 0x01004008; _g->w1 = (u32) tileVertices; }
            { Gfx *_g = displayList++; _g->w0 = 0x05000204; _g->w1 = 0; }
            { Gfx *_g = displayList++; _g->w0 = 0x05000406; _g->w1 = 0; }
        }
        tileY += 0x1E;
    }
    return displayList;
}
