#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Packet;
typedef struct { s16 x; s16 y; s32 pad4; s32 pad8; u32 image[2]; u8 w; u8 h; } Sprite;
extern Packet *gDisplayListHead;
extern u16 gEndScrollerPlayerIndex;
#define SHIFTL(v, s, w) ((u32) (((u32) (v) & ((0x01 << (w)) - 1)) << (s)))
#define PKT(a, b) { Packet *_g = gfx++; _g->w0 = (a); _g->w1 = (b); }
/** Writes display-list commands to load and draw a sprite texture. */
void func_80074F3C(Sprite *sprite) {
    register Packet *gfx;

    gfx = gDisplayListHead;
    PKT(SHIFTL(0xFD, 24, 8) | SHIFTL(4, 21, 3) | SHIFTL(1, 19, 2) | SHIFTL(sprite->w - 1, 0, 12), sprite->image[gEndScrollerPlayerIndex])
    PKT(SHIFTL(0xF5, 24, 8) | SHIFTL(4, 21, 3) | SHIFTL(1, 19, 2) | SHIFTL(((sprite->w + 7) >> 3), 9, 9) | SHIFTL(0, 0, 9), SHIFTL(7, 24, 3))
    PKT(SHIFTL(0xE6, 24, 8), 0)
    PKT(SHIFTL(0xF4, 24, 8) | SHIFTL(0, 12, 12) | SHIFTL(0, 0, 12), SHIFTL(7, 24, 3) | SHIFTL((sprite->w - 1) << 2, 12, 12) | SHIFTL((sprite->h - 1) << 2, 0, 12))
    PKT(SHIFTL(0xE7, 24, 8), 0)
    PKT(SHIFTL(0xF5, 24, 8) | SHIFTL(4, 21, 3) | SHIFTL(1, 19, 2) | SHIFTL(((sprite->w + 7) >> 3), 9, 9) | SHIFTL(0, 0, 9), SHIFTL(0, 24, 3))
    PKT(SHIFTL(0xF2, 24, 8), SHIFTL((sprite->w - 1) << 2, 12, 12) | SHIFTL((sprite->h - 1) << 2, 0, 12))
    PKT(SHIFTL(0xE4, 24, 8) | SHIFTL((sprite->x + sprite->w) << 2, 12, 12) | SHIFTL((sprite->y + sprite->h - 3) << 2, 0, 12), SHIFTL(0, 24, 3) | SHIFTL(sprite->x << 2, 12, 12) | SHIFTL(sprite->y << 2, 0, 12))
    PKT(SHIFTL(0xE1, 24, 8), 0)
    PKT(SHIFTL(0xF1, 24, 8), SHIFTL(1 << 10, 16, 16) | SHIFTL(1 << 10, 0, 16))
    gDisplayListHead = gfx;
}
