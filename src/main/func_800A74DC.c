#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
typedef struct {
    u32 flags;
    f32 r;
    f32 g;
    f32 b;
    f32 transparency;
} RMaterial;

typedef struct {
    s32 w0;
    s32 w1;
} RPacket;

typedef struct {
    f32 nearDist;
    f32 farDist;
    f32 r;
    f32 g;
    f32 b;
    f32 a;
} RFog;

typedef struct {
    u8 pad0[0x20];
    RFog *fog;
} RScene;

typedef struct {
    u8 pad0[0x10];
    f32 transparency;
} RObject;

typedef struct {
    u8 pad0[8];
    s16 format;
    s16 width;
    s16 height;
    u8 flags;
    u8 levels;
} RTexture;

typedef struct {
    s32 unk_00;
    RScene *scene;
    s32 unk_08;
    RObject *object;
    RTexture *texture;
    RMaterial *material;
    u8 pad18[0x24];
    u32 geomSet;
    u32 geomClear;
    u32 filter;
    u8 r;
    u8 g;
    u8 b;
    u8 a;
    u32 cycle;
    u32 mode1;
    u32 mode2;
    u8 pad58[8];
} RState;

extern RState D_801293F0;
extern RState D_80129390;

#define _SHIFTL(v, s, w) ((u32) (((u32) (v) & ((0x01 << (w)) - 1)) << (s)))
#define PKT(a, b) { RPacket *p = gfx++; p->w0 = (a); p->w1 = (b); }

/**
 * Builds graphics commands for the current material, texture, object transparency, and scene fog. It
 * emits render-state changes that differ from the previous state and returns the updated display-list
 * pointer.
 */
RPacket *func_800A74DC(RPacket *gfx) {
    u32 flags;
    s32 r, g, b, a;

    flags = *(__unaligned u32 *) &D_801293F0.material->flags;
    if (D_801293F0.texture != NULL) {
        if (flags & 1) {
            PKT(_SHIFTL(0xD7, 24, 8) | _SHIFTL(0, 16, 8) | _SHIFTL(D_801293F0.texture->levels, 11, 3) | _SHIFTL(0, 8, 3) | _SHIFTL(1, 1, 7), _SHIFTL(D_801293F0.texture->width << 6, 16, 16) | _SHIFTL(D_801293F0.texture->height << 6, 0, 16))
        } else {
            u16 level;

            if (D_801293F0.texture->flags & 0x40) {
                level = D_801293F0.texture->levels - 1;
            } else {
                level = D_801293F0.texture->levels;
            }
            PKT(_SHIFTL(0xD7, 24, 8) | _SHIFTL(0, 16, 8) | _SHIFTL(level, 11, 3) | _SHIFTL(0, 8, 3) | _SHIFTL(1, 1, 7), _SHIFTL(0x8000, 16, 16) | _SHIFTL(0x8000, 0, 16))
        }
    }
    PKT(0xE7000000, 0)
    D_801293F0.geomSet = 4;
    D_801293F0.geomClear = 0;
    if (flags & 0x200) {
        D_801293F0.geomClear |= 1;
    } else {
        D_801293F0.geomSet |= 1;
    }
    if (flags & 0x10) {
        D_801293F0.geomSet |= 0x200000;
    } else {
        D_801293F0.geomClear |= 0x200000;
    }
    if (flags & 4) {
        D_801293F0.geomSet |= 0x400;
    } else {
        D_801293F0.geomClear |= 0x400;
    }
    if (flags & 8) {
        D_801293F0.geomClear |= 0x20000;
    } else {
        D_801293F0.geomSet |= 0x20000;
    }
    if (flags & 1) {
        D_801293F0.geomSet |= 0x40000;
        if (flags & 2) {
            D_801293F0.geomSet |= 0x80000;
        } else {
            D_801293F0.geomClear |= 0x80000;
        }
    } else {
        D_801293F0.geomClear |= 0xC0000;
    }
    if (D_801293F0.scene->fog != NULL && !(flags & 0x400)) {
        s32 fogMin, fogMax;

        r = D_801293F0.scene->fog->r * 255.0f;
        g = D_801293F0.scene->fog->g * 255.0f;
        b = D_801293F0.scene->fog->b * 255.0f;
        a = D_801293F0.scene->fog->a * 255.0f;
        if (r < 0) r = 0;
        if (r > 255) r = 255;
        if (g < 0) g = 0;
        if (g > 255) g = 255;
        if (b < 0) b = 0;
        if (b > 255) b = 255;
        if (a < 0) a = 0;
        if (a > 255) a = 255;
        PKT(0xF8000000, _SHIFTL(r, 24, 8) | _SHIFTL(g, 16, 8) | _SHIFTL(b, 8, 8) | _SHIFTL(a, 0, 8))
        fogMin = D_801293F0.scene->fog->nearDist;
        fogMax = D_801293F0.scene->fog->farDist;
        if (fogMin != fogMax) {
            PKT(0xDB080000, _SHIFTL(128000 / (fogMax - fogMin), 16, 16) | _SHIFTL((500 - fogMin) * 256 / (fogMax - fogMin), 0, 16))
        }
        D_801293F0.geomSet |= 0x10000;
    } else {
        D_801293F0.geomClear |= 0x10000;
    }
    if (D_80129390.geomClear != D_801293F0.geomClear) {
        PKT(_SHIFTL(0xD9, 24, 8) | _SHIFTL(~(u32) D_801293F0.geomClear, 0, 24), 0)
    }
    if (D_80129390.geomSet != D_801293F0.geomSet) {
        PKT(0xD9FFFFFF, D_801293F0.geomSet)
    }
    if (flags & 0x80) {
        D_801293F0.filter = 0;
    } else {
        D_801293F0.filter = 0x2000;
    }
    if (D_80129390.filter != D_801293F0.filter) {
        PKT(0xE3001201, D_801293F0.filter)
    }
    r = *(__unaligned f32 *) &D_801293F0.material->r * 255.0f;
    g = *(__unaligned f32 *) &D_801293F0.material->g * 255.0f;
    b = *(__unaligned f32 *) &D_801293F0.material->b * 255.0f;
    a = (1.0f - *(__unaligned f32 *) &D_801293F0.material->transparency) * (1.0f - D_801293F0.object->transparency) * 255.0f;
    if (r < 0) r = 0;
    if (r > 255) r = 255;
    if (g < 0) g = 0;
    if (g > 255) g = 255;
    if (b < 0) b = 0;
    if (b > 255) b = 255;
    if (a < 0) a = 0;
    if (a > 255) a = 255;
    D_801293F0.r = r;
    D_801293F0.g = g;
    D_801293F0.b = b;
    D_801293F0.a = a;
    if (D_801293F0.r != D_80129390.r || D_801293F0.g != D_80129390.g || D_801293F0.b != D_80129390.b || D_801293F0.a != D_80129390.a) {
        PKT(0xFA000000, _SHIFTL(D_801293F0.r, 24, 8) | _SHIFTL(D_801293F0.g, 16, 8) | _SHIFTL(D_801293F0.b, 8, 8) | _SHIFTL(D_801293F0.a, 0, 8))
    }
    if (D_801293F0.a < 255) {
        if (flags & 0x100) {
            D_801293F0.mode1 = 0x404DD8;
            D_801293F0.mode2 = 0x104DD8;
        } else {
            D_801293F0.mode1 = 0x4049F8;
            D_801293F0.mode2 = 0x1049F8;
        }
    } else if (D_801293F0.texture != NULL) {
        s32 format = D_801293F0.texture->format;
        if (D_801293F0.texture->flags & 0x20) {
            if (flags & 0x100) {
                D_801293F0.mode1 = 0x404DD8;
                D_801293F0.mode2 = 0x104DD8;
            } else if (format == 1 || format == 3 || format == 8) {
                D_801293F0.mode1 = 0x4049F8;
                D_801293F0.mode2 = 0x1049F8;
            } else {
                D_801293F0.mode1 = 0x443078;
                D_801293F0.mode2 = 0x113078;
            }
        } else if (flags & 0x100) {
            D_801293F0.mode1 = 0x442D58;
            D_801293F0.mode2 = 0x112D58;
        } else {
            D_801293F0.mode1 = 0x442078;
            D_801293F0.mode2 = 0x112078;
        }
    } else if (flags & 0x100) {
        D_801293F0.mode1 = 0x442D58;
        D_801293F0.mode2 = 0x112D58;
    } else {
        D_801293F0.mode1 = 0x442078;
        D_801293F0.mode2 = 0x112078;
    }
    if (!(flags & 0x40)) {
        D_801293F0.mode1 &= ~8;
        D_801293F0.mode2 &= ~8;
    }
    if (flags & 0x200) {
        D_801293F0.mode1 &= ~0x30;
        D_801293F0.mode2 &= ~0x30;
    }
    D_801293F0.cycle = 0;
    if (D_801293F0.texture != NULL) {
        if (D_801293F0.texture->levels != 0 || (D_801293F0.texture->flags & 0x40)) {
            D_801293F0.mode1 = 0xC080000;
            D_801293F0.cycle = 0x100000;
        } else if (flags & 1) {
            D_801293F0.mode1 = 0xC080000;
            D_801293F0.cycle = 0x100000;
        }
    }
    if (D_801293F0.scene->fog != NULL && !(flags & 0x400)) {
        D_801293F0.mode1 = 0xC8000000;
        D_801293F0.cycle = 0x100000;
    }
    if (D_801293F0.texture != NULL) {
        if (flags & 1) {
            PKT(0xFCFFFE04, 0xFF0CF3FF)
        } else if (D_801293F0.texture->levels != 0 || (D_801293F0.texture->flags & 0x40)) {
            if (flags & 0x100) {
                PKT(0xFC26A004, 0x1F0C93FF)
            } else {
                PKT(0xFC26A004, 0x1F0C93FF)
            }
        } else if (D_801293F0.scene->fog != NULL && !(flags & 0x400)) {
            if (flags & 0x100) {
                PKT(0xFC1217FF, 0xFFFFFE3C)
            } else {
                PKT(0xFC121604, 0xFF0FFFFF)
            }
        } else {
            if (flags & 0x100) {
                PKT(0xFC121824, 0xFF33FFFF)
            } else {
                PKT(0xFC121624, 0xFF2FFFFF)
            }
        }
    } else if (D_801293F0.scene->fog != NULL && !(flags & 0x400)) {
        PKT(0xFCFFFE64, 0xFF7071FF)
    } else {
        PKT(0xFC323864, 0xFF73FFFF)
    }
    PKT(0xE3000A01, D_801293F0.cycle)
    PKT(0xE200001C, D_801293F0.mode1 | D_801293F0.mode2)
    D_80129390 = D_801293F0;
    return gfx;
}

