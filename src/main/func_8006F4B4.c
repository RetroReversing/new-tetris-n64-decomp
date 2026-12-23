#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern void *gTrailGeometry;
extern u8 D_8011FC18[];
extern s8 D_8011FC44;
s32 coss(u16);
s32 sins(u16);

typedef struct {
    u8 pad_0[2];
    u16 field_2;
    u8 pad_4[2];
    u16 field_6;
    u16 field_8;
    s16 field_A;
    s16 field_C;
    s16 field_E;
    s16 field_10;
    s16 field_12;
    s16 field_14;
} __rec_8006F4B4;

/**
 * Rotates four tile-strip corners, then scales and offsets their coordinates into the vertex buffer
 * used for rendering.
 */
void func_8006F4B4(void *tileStrip) {
    register u8 *vertices;
    register s32 sine;
    register s32 cosine;
    register s32 x;
    register s32 y;
    register u16 rotationExtent;
    register u16 coordinateScale;
    register s16 xOffset;
    s16 unused0;
    s16 yOrigin;
    s16 xOrigin;
    s16 unused1, unused2, unused3;
    s16 yOffset;

    D_8011FC44 = 2;
    vertices = D_8011FC18;
    sine = sins(*(u16 *)((s8 *)tileStrip + 0x10));
    cosine = coss(*(u16 *)((s8 *)tileStrip + 0x10));
    rotationExtent = ((__rec_8006F4B4 *)gTrailGeometry)->field_6;
    xOrigin = *(s16 *)((s8 *)tileStrip + 6) - ((__rec_8006F4B4 *)gTrailGeometry)->field_E;
    yOrigin = *(s16 *)((s8 *)tileStrip + 8) - ((__rec_8006F4B4 *)gTrailGeometry)->field_10;
    x = *(s16 *)tileStrip - ((__rec_8006F4B4 *)gTrailGeometry)->field_8;
    y = *(s16 *)((s8 *)tileStrip + 2) - ((__rec_8006F4B4 *)gTrailGeometry)->field_8;

    *(s16 *)(vertices + 0x00) = (s16) (((x * cosine - y * sine) >> 0xF) + xOrigin);
    *(s16 *)(vertices + 0x02) = (s16) (((x * sine + y * cosine) >> 0xF) + yOrigin);
    x += rotationExtent;
    *(s16 *)(vertices + 0x0A) = (s16) (((x * cosine - y * sine) >> 0xF) + xOrigin);
    *(s16 *)(vertices + 0x0C) = (s16) (((x * sine + y * cosine) >> 0xF) + yOrigin);
    y += rotationExtent;
    *(s16 *)(vertices + 0x1E) = (s16) (((x * cosine - y * sine) >> 0xF) + xOrigin);
    *(s16 *)(vertices + 0x20) = (s16) (((x * sine + y * cosine) >> 0xF) + yOrigin);
    x -= rotationExtent;
    *(s16 *)(vertices + 0x14) = (s16) (((x * cosine - y * sine) >> 0xF) + xOrigin);
    *(s16 *)(vertices + 0x16) = (s16) (((x * sine + y * cosine) >> 0xF) + yOrigin);

    coordinateScale = ((__rec_8006F4B4 *)gTrailGeometry)->field_2;
    xOffset = ((__rec_8006F4B4 *)gTrailGeometry)->field_12;
    yOffset = ((__rec_8006F4B4 *)gTrailGeometry)->field_14;

    *(s16 *)(vertices + 0x06) = (s16) (((u32) (*(s16 *)(vertices + 0x00) * coordinateScale) >> 0xE) + xOffset);
    *(s16 *)(vertices + 0x08) = (s16) (((u32) (*(s16 *)(vertices + 0x02) * coordinateScale) >> 0xE) + yOffset);
    *(s16 *)(vertices + 0x10) = (s16) (((u32) (*(s16 *)(vertices + 0x0A) * coordinateScale) >> 0xE) + xOffset);
    *(s16 *)(vertices + 0x12) = (s16) (((u32) (*(s16 *)(vertices + 0x0C) * coordinateScale) >> 0xE) + yOffset);
    *(s16 *)(vertices + 0x1A) = (s16) (((u32) (*(s16 *)(vertices + 0x14) * coordinateScale) >> 0xE) + xOffset);
    *(s16 *)(vertices + 0x1C) = (s16) (((u32) (*(s16 *)(vertices + 0x16) * coordinateScale) >> 0xE) + yOffset);
    *(s16 *)(vertices + 0x24) = (s16) (((u32) (*(s16 *)(vertices + 0x1E) * coordinateScale) >> 0xE) + xOffset);
    *(s16 *)(vertices + 0x26) = (s16) (((u32) (*(s16 *)(vertices + 0x20) * coordinateScale) >> 0xE) + yOffset);
}

