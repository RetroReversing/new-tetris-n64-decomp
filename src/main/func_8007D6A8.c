#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { f32 m[4][4]; } Mtx;
extern void *appendTextureDisplayListCommands(void *, void *);
extern s32 guMtxF2L(void *, void *);
extern void multiplyVectorByMatrix(void *, void *, void *);
extern void buildRotationMatrixForObject(f32 *, f32, f32, f32);
extern char D_800D3044[];
extern char D_800D3108[];
extern s32 D_800D3128;
extern s32 D_800D312C;
extern char D_8011FEB0[];

typedef struct { u32 w0; u32 w1; } G;
typedef struct { f32 x, y, z; } V3;
typedef struct { f32 m00,m01,m02,m03,m10,m11,m12,m13,m20,m21,m22,m23,m30,m31,m32,m33; } MF;

/** Appends display-list commands for a rotating strip of eight tiles, builds a transformed matrix for each tile, and returns the advanced display-list pointer. */
void *func_8007D6A8(u8 *displayList) {
    MF rotationMatrix;
    MF tileMatrix;
    V3 tileOffset;
    V3 transformedOffset;
    s32 tileIndex;

    displayList = appendTextureDisplayListCommands(displayList, D_800D3044);
    D_800D3128 = D_800D3128 + 1;
    D_800D3128 = D_800D3128 & 0xFFF;
    {
        G *g = (G *)displayList;
        displayList += 8;
        g->w0 = ((D_800D3128 & 0xFFF) << 0xC) | 0xF2000000 | (D_800D3128 & 0xFFF);
        g->w1 = 0;
    }
    {
        G *g = (G *)displayList;
        displayList += 8;
        g->w0 = 0xE3000C00;
        g->w1 = 0x80000;
    }
    {
        G *g = (G *)displayList;
        displayList += 8;
        g->w0 = 0xD9D8F9FA;
        g->w1 = 0;
    }
    {
        G *g = (G *)displayList;
        displayList += 8;
        g->w0 = 0xD9FFFFFF;
        g->w1 = 0x200004;
    }
    {
        G *g = (G *)displayList;
        displayList += 8;
        g->w0 = 0xFC119623;
        g->w1 = 0xFF2FFFFF;
    }
    {
        G *g = (G *)displayList;
        displayList += 8;
        g->w0 = 0xE200001C;
        g->w1 = 0x504240;
    }
    {
        G *g = (G *)displayList;
        displayList += 8;
        g->w0 = 0xE3000A01;
        g->w1 = 0x100000;
    }
    {
        G *g = (G *)displayList;
        displayList += 8;
        g->w0 = 0xFA000000;
        g->w1 = -0x80;
    }
    buildRotationMatrixForObject((f32 *)&rotationMatrix, 0.0f, 0.0f, (f32)D_800D312C);
    tileMatrix = rotationMatrix;
    for (tileIndex = 0; tileIndex < 8; tileIndex++) {
        tileOffset.x = (tileIndex * 16.0) + -64.0;
        tileOffset.y = 0.0f;
        tileOffset.z = -128.0f;
        multiplyVectorByMatrix(&transformedOffset, &rotationMatrix, &tileOffset);
        tileMatrix.m30 = transformedOffset.x;
        tileMatrix.m31 = transformedOffset.y;
        tileMatrix.m32 = transformedOffset.z;
        guMtxF2L(&tileMatrix, (tileIndex << 6) + D_8011FEB0);
        {
            G *g = (G *)displayList;
            displayList += 8;
            g->w0 = 0xDA380003;
            g->w1 = (u32)((tileIndex << 6) + D_8011FEB0);
        }
        {
            G *g = (G *)displayList;
            displayList += 8;
            g->w0 = 0xDE000000;
            g->w1 = (u32)D_800D3108;
        }
    }
    D_800D312C = D_800D312C + 1;
    if (D_800D312C >= 0x169) {
        D_800D312C = D_800D312C - 0x168;
    }
    return displayList;
}
