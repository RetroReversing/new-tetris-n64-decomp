#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Packet;
typedef struct { s16 x; s16 y; s32 pad4; s32 pad8; u32 image[2]; u8 w; u8 h; } Sprite;
extern Packet *D_800E20C0;
extern u16 D_800E20B0;
#define SHIFTL(v, s, w) ((u32) (((u32) (v) & ((0x01 << (w)) - 1)) << (s)))
#define PKT(a, b) { Packet *_g = gfx++; _g->w0 = (a); _g->w1 = (b); }
void func_80074F3C(Sprite *arg0) {
    register Packet *gfx;

    gfx = D_800E20C0;
    PKT(SHIFTL(0xFD, 24, 8) | SHIFTL(4, 21, 3) | SHIFTL(1, 19, 2) | SHIFTL(arg0->w - 1, 0, 12), arg0->image[D_800E20B0])
    PKT(SHIFTL(0xF5, 24, 8) | SHIFTL(4, 21, 3) | SHIFTL(1, 19, 2) | SHIFTL(((arg0->w + 7) >> 3), 9, 9) | SHIFTL(0, 0, 9), SHIFTL(7, 24, 3))
    PKT(SHIFTL(0xE6, 24, 8), 0)
    PKT(SHIFTL(0xF4, 24, 8) | SHIFTL(0, 12, 12) | SHIFTL(0, 0, 12), SHIFTL(7, 24, 3) | SHIFTL((arg0->w - 1) << 2, 12, 12) | SHIFTL((arg0->h - 1) << 2, 0, 12))
    PKT(SHIFTL(0xE7, 24, 8), 0)
    PKT(SHIFTL(0xF5, 24, 8) | SHIFTL(4, 21, 3) | SHIFTL(1, 19, 2) | SHIFTL(((arg0->w + 7) >> 3), 9, 9) | SHIFTL(0, 0, 9), SHIFTL(0, 24, 3))
    PKT(SHIFTL(0xF2, 24, 8), SHIFTL((arg0->w - 1) << 2, 12, 12) | SHIFTL((arg0->h - 1) << 2, 0, 12))
    PKT(SHIFTL(0xE4, 24, 8) | SHIFTL((arg0->x + arg0->w) << 2, 12, 12) | SHIFTL((arg0->y + arg0->h - 3) << 2, 0, 12), SHIFTL(0, 24, 3) | SHIFTL(arg0->x << 2, 12, 12) | SHIFTL(arg0->y << 2, 0, 12))
    PKT(SHIFTL(0xE1, 24, 8), 0)
    PKT(SHIFTL(0xF1, 24, 8), SHIFTL(1 << 10, 16, 16) | SHIFTL(1 << 10, 0, 16))
    D_800E20C0 = gfx;
}

