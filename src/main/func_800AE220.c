#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    s16 ob[3];
    u16 flag;
    s16 tc[2];
    u8 cn[4];
} BgVtx;

typedef union {
    s32 m[4][4];
    long long align;
} BgMtx;

typedef struct {
    s32 width;
    s32 height;
    s32 cols;
    s32 rows;
    s32 cur;
    BgVtx *vtx;
    BgMtx view[2];
    BgMtx proj[2];
    s16 vp[8];
} Backdrop;

void func_800AE70C(Backdrop *);
void func_800BB464(BgMtx *, f32, f32, f32, f32, f32, f32, f32);

void *func_800AE220(Backdrop *bg, Gfx *gfx, void *img, u8 r, u8 g, u8 b, u8 a) {
    s32 x;
    s32 y;
    s32 j;
    BgVtx *v;
    s32 i;

    { Gfx *_g = gfx++; _g->w0 = 0xD9F9F9FA; _g->w1 = 0; }
    { Gfx *_g = gfx++; _g->w0 = 0xDC080008; _g->w1 = (u32) bg->vp; }
    { Gfx *_g = gfx++; _g->w0 = 0xE3000A01; _g->w1 = 0; }
    { Gfx *_g = gfx++; _g->w0 = 0xE3000C00; _g->w1 = 0x80000; }
    { Gfx *_g = gfx++; _g->w0 = 0xE3001201; _g->w1 = 0x2000; }
    { Gfx *_g = gfx++; _g->w0 = 0xE3001801; _g->w1 = 0x80; }
    { Gfx *_g = gfx++; _g->w0 = 0xF9000000; _g->w1 = 0; }
    { Gfx *_g = gfx++; _g->w0 = 0xE2001E01; _g->w1 = 0; }
    { Gfx *_g = gfx++; _g->w0 = 0xF8000000; _g->w1 = 0xFFFFFFFF; }
    { Gfx *_g = gfx++; _g->w0 = 0xFC119623; _g->w1 = 0xFF2FFFFF; }
    if (a == 0xFF) {
        { Gfx *_g = gfx++; _g->w0 = 0xE200001C; _g->w1 = 0x0F0A4000; }
    } else {
        { Gfx *_g = gfx++; _g->w0 = 0xE200001C; _g->w1 = 0x04404340; }
    }
    { Gfx *_g = gfx++; _g->w0 = 0xFA000000; _g->w1 = ((u32) (((u32) (r) & ((1 << 8) - 1)) << 24)) | ((u32) (((u32) (g) & ((1 << 8) - 1)) << 16)) | ((u32) (((u32) (b) & ((1 << 8) - 1)) << 8)) | ((u32) (((u32) (a) & ((1 << 8) - 1)) << 0)); }
    func_800BB464(&bg->proj[bg->cur], 0, bg->width, bg->height, 0.0f, 1.0f, -1.0f, 2.0f);
    func_800AE70C(bg);
    { Gfx *_g = gfx++; _g->w0 = 0xDA380007; _g->w1 = (u32) &bg->proj[bg->cur]; }
    { Gfx *_g = gfx++; _g->w0 = 0xDA380003; _g->w1 = (u32) &bg->view[bg->cur]; }
    v = bg->vtx;
    y = 0;
    for (i = 0; i < bg->rows; i++) {
        x = 0;
        for (j = 0; j < bg->cols; j++, v += 4, x += 0x40) {
            { Gfx *_g = gfx++; _g->w0 = 0xFD100000 | ((u32) (((u32) (bg->width - 1) & ((1 << 12) - 1)) << 0)); _g->w1 = (u32) img; } { Gfx *_g = gfx++; _g->w0 = 0xF5100000 | ((u32) (((u32) (((((x + 63) - x + 1) * 2) + 7) >> 3) & ((1 << 9) - 1)) << 9)); _g->w1 = 0x07000000; } { Gfx *_g = gfx++; _g->w0 = 0xE6000000; _g->w1 = 0; } { Gfx *_g = gfx++; _g->w0 = 0xF4000000 | ((u32) (((u32) (x << 2) & ((1 << 12) - 1)) << 12)) | ((u32) (((u32) (y << 2) & ((1 << 12) - 1)) << 0)); _g->w1 = 0x07000000 | ((u32) (((u32) ((x + 63) << 2) & ((1 << 12) - 1)) << 12)) | ((u32) (((u32) ((y + 29) << 2) & ((1 << 12) - 1)) << 0)); } { Gfx *_g = gfx++; _g->w0 = 0xE7000000; _g->w1 = 0; } { Gfx *_g = gfx++; _g->w0 = 0xF5100000 | ((u32) (((u32) (((((x + 63) - x + 1) * 2) + 7) >> 3) & ((1 << 9) - 1)) << 9)); _g->w1 = 0; } { Gfx *_g = gfx++; _g->w0 = 0xF2000000 | ((u32) (((u32) (x << 2) & ((1 << 12) - 1)) << 12)) | ((u32) (((u32) (y << 2) & ((1 << 12) - 1)) << 0)); _g->w1 = ((u32) (((u32) ((x + 63) << 2) & ((1 << 12) - 1)) << 12)) | ((u32) (((u32) ((y + 29) << 2) & ((1 << 12) - 1)) << 0)); }
            { Gfx *_g = gfx++; _g->w0 = 0xF2000000; _g->w1 = 0x008003C0; }
            { Gfx *_g = gfx++; _g->w0 = 0xE7000000; _g->w1 = 0; }
            { Gfx *_g = gfx++; _g->w0 = 0xD7000002; _g->w1 = 0x80008000; }
            { Gfx *_g = gfx++; _g->w0 = 0x01004008; _g->w1 = (u32) v; }
            { Gfx *_g = gfx++; _g->w0 = 0x05000204; _g->w1 = 0; }
            { Gfx *_g = gfx++; _g->w0 = 0x05000406; _g->w1 = 0; }
                }
        y += 0x1E;
    }
    return gfx;
}

