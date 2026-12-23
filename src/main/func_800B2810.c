#include "decompdecomp_sync_6133539f3479c4b00ea5.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } GfxW;
typedef struct { u8 pad0[0xF]; u8 mF; u8 pad10[4]; s32 m14; } Rec_arg2;
s32 getSpriteCommandBufferForMode(s32 arg0);
extern u16 spriteMode;
extern s32 spriteModeState;
#define _SHIFTL(v, s, w) ((u32) (((u32) (v) & ((0x01 << (w)) - 1)) << (s)))
#define CMD(pkt, a, b) { GfxW *_g = (GfxW *) (pkt); _g->w0 = (a); _g->w1 = (u32) (b); }
#define SETTILE0(fmt, siz, line) (_SHIFTL(0xF5, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL(line, 9, 9))
#define TEXRECT(pkt, xl, yl, xh, yh, dsdx, dtdy) { GfxW *_g = (GfxW *) (pkt); \
    _g->w0 = (_SHIFTL(0xE4, 24, 8) | _SHIFTL(xh, 12, 12) | _SHIFTL(yh, 0, 12)); \
    _g->w1 = (_SHIFTL(0, 24, 3) | _SHIFTL(xl, 12, 12) | _SHIFTL(yl, 0, 12)); \
    CMD(pkt, _SHIFTL(0xE1, 24, 8), 0) \
    CMD(pkt, _SHIFTL(0xF1, 24, 8), (_SHIFTL(dsdx, 16, 16) | _SHIFTL(dtdy, 0, 16))) }

/**
 * Loads a texture into TMEM and emits the textured rectangle commands using the requested position,
 * scale, and color.
 */
void func_800B2810(GfxW **arg0, s32 arg1, Rec_arg2 *arg2, u16 arg3, u16 arg4,
                   f32 arg5, f32 arg6, u16 arg7, u16 arg8,
                   u8 arg9, u8 arg10, u8 arg11, u8 arg12) {
    GfxW *p = *arg0;
    GfxW **list;
    u16 w;
    u16 h;
    u16 dsdx;
    u16 dtdy;
    u16 size;
    u16 line;
    Rec_arg2 *q;
    q = arg2;
    list = arg0;
    w = (u32) arg3 * arg5;
    h = (u32) arg4 * arg6;
    dsdx = 1024.0f / arg5;
    dtdy = 1024.0f / arg6;
    size = arg3 * arg4 * 2;
    line = arg3 * 16 / 64;
    CMD(p++, _SHIFTL(0xE7, 24, 8), 0)
    CMD(p++, _SHIFTL(0xFA, 24, 8), _SHIFTL(arg9, 24, 8) | _SHIFTL(arg10, 16, 8) | _SHIFTL(arg11, 8, 8) | _SHIFTL(arg12, 0, 8))
    CMD(p++, _SHIFTL(0xDE, 24, 8), getSpriteCommandBufferForMode(spriteMode))
    CMD(p++, _SHIFTL(0xFD, 24, 8) | _SHIFTL(spriteModeState, 21, 3) | _SHIFTL(2, 19, 2) | _SHIFTL(size - 1, 0, 12), q->m14)
    CMD(p++, SETTILE0(spriteModeState, 2, line), 0)
    CMD(p++, _SHIFTL(0xE6, 24, 8), 0)
    CMD(p++, _SHIFTL(0xF3, 24, 8), _SHIFTL((size < 0x7FF ? size : 0x7FF), 12, 12))
    CMD(p++, _SHIFTL(0xE7, 24, 8), 0)
    CMD(p++, SETTILE0(spriteModeState, 2, line), _SHIFTL(q->mF, 14, 4) | _SHIFTL(q->mF, 4, 4))
    CMD(p++, _SHIFTL(0xF2, 24, 8), _SHIFTL(arg3 - 1, 12, 12) | _SHIFTL(arg4 - 1, 0, 12))
    CMD(p++, 0xD7000002, 0x80008000)
    TEXRECT(p++, arg7 * 4, arg8 * 4, (arg7 + w) * 4, (arg8 + h) * 4, dsdx, dtdy)
    *list = p;
}

