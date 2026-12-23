#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } GfxT;
typedef struct { f32 m[4][4]; } MtxF4;
typedef struct { f32 h; f32 s; f32 l; f32 a; } Hsl;
typedef struct { f32 r; f32 g; f32 b; f32 a; } Rgb;
typedef struct { u8 b[16]; } VtxT;
typedef struct { s32 m[16]; } MtxT;
typedef struct {
    f32 scale;
    f32 x;
    f32 y;
    f32 z;
    f32 vel[3];
    s32 age;
    MtxT *mtx[2];
} Puff;
typedef struct {
    MtxT mtx[2];
    VtxT vtx[4];
    s32 count;
    Puff *puffs;
    s32 idx;
    Puff *cur;
    u8 *tex;
    s32 life;
    Hsl hslStart;
    Hsl hslEnd;
    f32 unkF8[3];
    f32 alphaStart;
    f32 alphaEnd;
    f32 scaleStart;
    f32 scaleEnd;
    s32 unk114;
    s32 flags;
} PuffSys;
typedef struct {
    s32 flags;
    u8 pad4[0x48];
    MtxF4 mtx;
} Cam;

GfxT *appendTextureDisplayListCommands(GfxT *, u8 *);
void convertHslToRgb(Hsl *, Rgb *);
void guMtxF2L(MtxF4 *, MtxT *);
extern GfxT D_800D9208[];
extern GfxT D_800D9248[];

/**
 * Appends graphics commands for each active Wonder Viewer puff. It builds each puff's scaled camera
 * transform, interpolates its color and alpha, and returns the updated display-list pointer.
 */
GfxT *func_800AD2FC(GfxT *gfx, PuffSys *sys, Cam *cam) {
    s32 i;
    Puff *p;
    s32 which;
    s32 idx;
    f32 t;
    f32 u;
    f32 v;
    f32 alpha;
    Hsl hsl;
    Rgb rgb;
    MtxF4 mf;
    u8 r, g_, b;

    if (sys->flags & 4) {
        which = 0;
    } else {
        which = 1;
    }
    gfx = appendTextureDisplayListCommands(gfx, sys->tex);
    if (cam->flags & 0x100) {
        { GfxT *g = gfx++; g->w0 = 0xDE000000; g->w1 = (u32) D_800D9248; }
    } else {
        { GfxT *g = gfx++; g->w0 = 0xDE000000; g->w1 = (u32) D_800D9208; }
    }
    p = sys->cur;
    idx = sys->idx;
    for (i = sys->count; i != 0; i--) {
        if (idx == 0) {
            idx = sys->count;
            p = sys->puffs + idx;
        }
        p--;
        idx--;
        if (p->age != -1) {
            t = (f32) p->age / (f32) sys->life;
            u = 1.0 - t;
            mf = cam->mtx;
            mf.m[3][0] = p->x * 16.0f;
            mf.m[3][1] = p->y * 16.0f;
            mf.m[3][2] = p->z * 16.0f;
            if (sys->flags & 1) {
                v = p->scale;
            } else {
                v = sys->scaleStart * u + sys->scaleEnd * t;
            }
            v = v * 0.0625;
            mf.m[0][0] *= v;
            mf.m[1][0] *= v;
            mf.m[2][0] *= v;
            mf.m[0][1] *= v;
            mf.m[1][1] *= v;
            mf.m[2][1] *= v;
            mf.m[0][2] *= v;
            mf.m[1][2] *= v;
            mf.m[2][2] *= v;
            guMtxF2L(&mf, p->mtx[which]);
            hsl.h = sys->hslStart.h * u + sys->hslEnd.h * t;
            hsl.s = sys->hslStart.s * u + sys->hslEnd.s * t;
            hsl.l = sys->hslStart.l * u + sys->hslEnd.l * t;
            convertHslToRgb(&hsl, &rgb);
            alpha = sys->alphaStart * u + sys->alphaEnd * t;
            r = rgb.r * 255.0;
            g_ = rgb.g * 255.0;
            b = rgb.b * 255.0;
            { GfxT *g = gfx++; g->w0 = 0xDA380000; g->w1 = (u32) p->mtx[which]; }
            { GfxT *g = gfx++; g->w0 = 0xE7000000; g->w1 = 0; }
            { GfxT *g = gfx++; g->w0 = 0xFA000000; g->w1 = (((u32) r & 0xFF) << 24) | (((u32) g_ & 0xFF) << 16) | (((u32) b & 0xFF) << 8) | ((u32) (u8) (alpha * 255.0) & 0xFF); }
            { GfxT *g = gfx++; g->w0 = 0x01004008; g->w1 = (u32) sys->vtx; }
            { GfxT *g = gfx++; g->w0 = 0x05000204; g->w1 = 0; }
            { GfxT *g = gfx++; g->w0 = 0x05040600; g->w1 = 0; }
            { GfxT *g = gfx++; g->w0 = 0xD8380002; g->w1 = 0x40; }
        }
    }
    sys->flags ^= 4;
    return gfx;
}

