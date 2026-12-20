#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { f32 m[4][4]; } Mtx;
extern void *func_800A4B98(void *, void *);
extern s32 guMtxF2L(void *, void *);
extern void func_800AFBBC(void *, void *, void *);
extern void func_800B04BC(f32 *, f32, f32, f32);
extern char D_800D3044[];
extern char D_800D3108[];
extern s32 D_800D3128;
extern s32 D_800D312C;
extern char D_8011FEB0[];

typedef struct { u32 w0; u32 w1; } G;
typedef struct { f32 x, y, z; } V3;
typedef struct { f32 m00,m01,m02,m03,m10,m11,m12,m13,m20,m21,m22,m23,m30,m31,m32,m33; } MF;

void *func_8007D6A8(u8 *arg0) {
    MF spA0;
    MF sp60;
    V3 sp54;
    V3 sp48;
    s32 i;

    arg0 = func_800A4B98(arg0, D_800D3044);
    D_800D3128 = D_800D3128 + 1;
    D_800D3128 = D_800D3128 & 0xFFF;
    {
        G *g = (G *)arg0;
        arg0 += 8;
        g->w0 = ((D_800D3128 & 0xFFF) << 0xC) | 0xF2000000 | (D_800D3128 & 0xFFF);
        g->w1 = 0;
    }
    {
        G *g = (G *)arg0;
        arg0 += 8;
        g->w0 = 0xE3000C00;
        g->w1 = 0x80000;
    }
    {
        G *g = (G *)arg0;
        arg0 += 8;
        g->w0 = 0xD9D8F9FA;
        g->w1 = 0;
    }
    {
        G *g = (G *)arg0;
        arg0 += 8;
        g->w0 = 0xD9FFFFFF;
        g->w1 = 0x200004;
    }
    {
        G *g = (G *)arg0;
        arg0 += 8;
        g->w0 = 0xFC119623;
        g->w1 = 0xFF2FFFFF;
    }
    {
        G *g = (G *)arg0;
        arg0 += 8;
        g->w0 = 0xE200001C;
        g->w1 = 0x504240;
    }
    {
        G *g = (G *)arg0;
        arg0 += 8;
        g->w0 = 0xE3000A01;
        g->w1 = 0x100000;
    }
    {
        G *g = (G *)arg0;
        arg0 += 8;
        g->w0 = 0xFA000000;
        g->w1 = -0x80;
    }
    func_800B04BC((f32 *)&spA0, 0.0f, 0.0f, (f32) D_800D312C);
    sp60 = spA0;
    for (i = 0; i < 8; i++) {
        sp54.x = (i * 16.0) + -64.0;
        sp54.y = 0.0f;
        sp54.z = -128.0f;
        func_800AFBBC(&sp48, &spA0, &sp54);
        sp60.m30 = sp48.x;
        sp60.m31 = sp48.y;
        sp60.m32 = sp48.z;
        guMtxF2L(&sp60, (i << 6) + D_8011FEB0);
        {
            G *g = (G *)arg0;
            arg0 += 8;
            g->w0 = 0xDA380003;
            g->w1 = (u32)((i << 6) + D_8011FEB0);
        }
        {
            G *g = (G *)arg0;
            arg0 += 8;
            g->w0 = 0xDE000000;
            g->w1 = (u32)D_800D3108;
        }
    }
    D_800D312C = D_800D312C + 1;
    if (D_800D312C >= 0x169) {
        D_800D312C = D_800D312C - 0x168;
    }
    return arg0;
}

