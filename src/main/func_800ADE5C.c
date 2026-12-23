#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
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
    s32 unk10;
    BgVtx *vtx;
    BgMtx proj;
    BgMtx view;
    BgMtx unk98[2];
    s16 vscale[4];
    s16 vtrans[4];
    f32 x;
    f32 y;
    f32 z;
    f32 sx;
    f32 sy;
    f32 sz;
    f32 angle;
} Backdrop;

void *allocateScrollerAssetBuffer(s32 size);
void guMtxIdent(BgMtx *m);

/**
 * Allocates a backdrop sized to the requested dimensions and fills its tiled vertex grid.
 */
void *func_800ADE5C(s32 pixelWidth, s32 pixelHeight) {
    Backdrop *bg;
    BgVtx *p;
    s32 i;
    s32 j;
    s32 cols;
    s32 rows;
    s32 x;
    s32 y;
    BgVtx *v;

    cols = pixelWidth / 64;
    cols += (pixelWidth % 64 > 0) ? 1 : 0;
    rows = pixelHeight / 30;
    rows += (pixelHeight % 30 > 0) ? 1 : 0;
    bg = allocateScrollerAssetBuffer(cols * 64 * rows + 0x148);
    v = (BgVtx *) (bg + 1);
    bg->rows = rows;
    bg->unk10 = 0;
    bg->vscale[0] = pixelWidth * 2;
    bg->vscale[1] = pixelHeight * 2;
    bg->vscale[2] = 0x3FF;
    bg->vscale[3] = 0;
    bg->vtrans[0] = pixelWidth * 2;
    bg->vtrans[1] = pixelHeight * 2;
    bg->vtrans[2] = 0;
    bg->vtrans[3] = 0;
    bg->vtx = v;
    bg->width = pixelWidth;
    bg->height = pixelHeight;
    bg->cols = cols;
    p = v;
    guMtxIdent(&bg->proj);
    guMtxIdent(&bg->view);
    bg->x = 0.0f;
    bg->y = 0.0f;
    bg->z = 0.0f;
    bg->sx = 1.0f;
    bg->sy = 1.0f;
    bg->sz = 1.0f;
    bg->angle = 0.0f;
    y = 0;
    for (i = 0; i < rows; i++) {
        x = 0;
        for (j = 0; j < cols; j++, x += 0x40) {
            p[0].ob[0] = x;
            p[0].ob[1] = y;
            p[0].ob[2] = 0;
            p[0].flag = 0;
            p[0].tc[0] = -0x3F;
            p[0].tc[1] = -0x3F;
            p[0].cn[0] = 0xFF;
            p[0].cn[1] = 0xFF;
            p[0].cn[2] = 0xFF;
            p[0].cn[3] = 0xFF;
            p[1].ob[0] = x + 0x40;
            p[1].ob[1] = y;
            p[1].ob[2] = 0;
            p[1].flag = 0;
            p[1].tc[0] = 0xFC1;
            p[1].tc[1] = -0x3F;
            p[1].cn[0] = 0xFF;
            p[1].cn[1] = 0xFF;
            p[1].cn[2] = 0xFF;
            p[1].cn[3] = 0xFF;
            p[2].ob[0] = x + 0x40;
            p[2].ob[1] = y + 0x1E;
            p[2].ob[2] = 0;
            p[2].flag = 0;
            p[2].tc[0] = 0xFC1;
            p[2].tc[1] = 0x741;
            p[2].cn[0] = 0xFF;
            p[2].cn[1] = 0xFF;
            p[2].cn[2] = 0xFF;
            p[2].cn[3] = 0xFF;
            p[3].ob[0] = x;
            p[3].ob[1] = y + 0x1E;
            p[3].ob[2] = 0;
            p[3].flag = 0;
            p[3].tc[0] = -0x3F;
            p[3].tc[1] = 0x741;
            p[3].cn[0] = 0xFF;
            p[3].cn[1] = 0xFF;
            p[3].cn[2] = 0xFF;
            p[3].cn[3] = 0xFF;
            p += 4;
        }
        y += 0x1E;
    }
    return bg;
}

