#include "decompdecomp_sync_c7e1de144ed656cfefdf.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} GfxWords;

extern u16 spriteMode;
extern s32 spriteModeState;
void *getSpriteCommandBufferForMode(s32);

#define SHL(v, s, w) ((u32) (((u32) (v) & ((0x01 << (w)) - 1)) << (s)))

#define PKT(a, b) { GfxWords *_g = (GfxWords *) (gfx++); _g->w0 = (a); _g->w1 = (u32) (b); }

#define SET_IMAGE(fmt, siz, width, img) \
    PKT(SHL(0xFD, 24, 8) | SHL(fmt, 21, 3) | SHL(siz, 19, 2) | SHL((width) - 1, 0, 12), img)
#define SET_TILE(fmt, siz, line, tmem, tile, pal, cmt, maskt, shiftt, cms, masks, shifts) \
    PKT(SHL(0xF5, 24, 8) | SHL(fmt, 21, 3) | SHL(siz, 19, 2) | SHL(line, 9, 9) | SHL(tmem, 0, 9), \
        SHL(tile, 24, 3) | SHL(pal, 20, 4) | SHL(cmt, 18, 2) | SHL(maskt, 14, 4) | SHL(shiftt, 10, 4) | \
        SHL(cms, 8, 2) | SHL(masks, 4, 4) | SHL(shifts, 0, 4))
#define SYNC(c) PKT(SHL(c, 24, 8), 0)
#define TILE_CMD(c, tile, uls, ult, lrs, lrt) \
    PKT(SHL(c, 24, 8) | SHL(uls, 12, 12) | SHL(ult, 0, 12), SHL(tile, 24, 3) | SHL(lrs, 12, 12) | SHL(lrt, 0, 12))
#define LOAD_TILE(img, fmt, width, uls, ult, lrs, lrt) { \
    SET_IMAGE(fmt, 2, width, img); \
    SET_TILE(fmt, 2, ((((lrs) - (uls) + 1) * 2) + 7) >> 3, 0, 7, 0, 2, 0, 0, 2, 0, 0); \
    SYNC(0xE6); \
    TILE_CMD(0xF4, 7, (uls) << 2, (ult) << 2, (lrs) << 2, (lrt) << 2); \
    SYNC(0xE7); \
    SET_TILE(fmt, 2, ((((lrs) - (uls) + 1) * 2) + 7) >> 3, 0, 0, 0, 2, 0, 0, 2, 0, 0); \
    TILE_CMD(0xF2, 0, (uls) << 2, (ult) << 2, (lrs) << 2, (lrt) << 2); \
}
#define TEX_RECT(xl, yl, xh, yh, tile, s, t, dsdx, dtdy) { \
    PKT(SHL(0xE4, 24, 8) | SHL(xh, 12, 12) | SHL(yh, 0, 12), SHL(tile, 24, 3) | SHL(xl, 12, 12) | SHL(yl, 0, 12)); \
    PKT(SHL(0xE1, 24, 8), SHL(s, 16, 16) | SHL(t, 0, 16)); \
    PKT(SHL(0xF1, 24, 8), SHL(dsdx, 16, 16) | SHL(dtdy, 0, 16)); \
}

/**
 * Loads a texture in TMEM sized chunks, then draws each chunk as a textured rectangle at the requested
 * screen position. It sets the requested color and returns the advanced graphics command pointer.
 */
void func_800B1BFC(void **arg0, s32 arg1, void *arg2, u16 arg3, u16 arg4, f32 arg5, f32 arg6, u16 arg7, u16 arg8, u8 arg9, u8 arg10, u8 arg11, u8 arg12) {
    GfxWords *gfx = *arg0;
    u16 i;
    u16 rows;
    u16 dsdx;
    u16 dtdy;
    u16 drawW;
    u16 drawH;
    u16 size;
    u16 tileH;
    u16 rem;
    u16 y;
    u16 remH;

    tileH = 0x1000 / (arg3 * sizeof(u16));
    rows = arg4 / tileH;
    rem = 0;
    if (rows == 0) {
        rows = 1;
        tileH = arg4;
    } else if (rows * tileH != arg4) {
        rem = arg4 - rows * tileH;
    }
    SYNC(0xE7);
    PKT(SHL(0xFA, 24, 8) | SHL(0, 8, 8) | SHL(0, 0, 8), SHL(arg9, 24, 8) | SHL(arg10, 16, 8) | SHL(arg11, 8, 8) | SHL(arg12, 0, 8));
        dsdx = 1024.0f / arg5;
        dtdy = 1024.0f / arg6;
        drawW = arg3 * arg5;
        drawH = tileH * arg6;
    size = arg3 * tileH;
    for (i = 0; i < rows; i++) {
        y = i * drawH;
        LOAD_TILE(i * size + (u16 *) arg2, spriteModeState, arg3, 0, 0, arg3 - 1, tileH - 1);
        PKT(SHL(0xDE, 24, 8), getSpriteCommandBufferForMode(spriteMode));
        TEX_RECT(arg7 << 2, (arg8 + y) << 2, ((arg7 + drawW) << 2) - 1, ((arg8 + drawH + y) << 2) - 1, 0, 0, 0, dsdx, dtdy);
    }
    if (rem) {
        y += drawH;
        remH = rem * arg6;
        LOAD_TILE(i * size + (u16 *) arg2, spriteModeState, arg3, 0, 0, arg3 - 1, rem - 1);
        PKT(SHL(0xDE, 24, 8), getSpriteCommandBufferForMode(spriteMode));
        TEX_RECT(arg7 << 2, (arg8 + y) << 2, ((arg7 + drawW) << 2) - 1, ((arg8 + remH + y) << 2) - 1, 0, 0, 0, dsdx, dtdy);
    }
    *arg0 = gfx;
}

