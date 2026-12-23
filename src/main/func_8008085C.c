#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 coss(u16);
s32 sins(u16);
void initializeTextureScaleParameters(void *, s32, s32, s32);
void drawTiledTextureImage(void **, s32, s32, s32, s32, s32, s32, s32, s32);
void beginDisplayListBatch(void **);
void finishDisplayListBatch(void **);
extern u16 gEndScrollerPlayerIndex;
extern u8 *gDisplayListHead;

/**
 * Builds the end-scroller title panel by calculating its transformed vertices, invoking the panel
 * setup callback, and drawing the selected player’s title graphic.
 */
void func_8008085C(u8 *scroller) {
    register void *titlePanel;
    register s16 *vertexData;
    register s32 leftX;
    register s32 topY;
    register s32 depthOffset;
    void *displayListCommand;

    titlePanel = scroller + 0x30;
    vertexData = *(s16 **)((scroller + 0x14) + (gEndScrollerPlayerIndex * 4));
    *vertexData = 0xC8;
    vertexData++;
    *vertexData = 0x96;
    vertexData++;
    *vertexData = 0;
    vertexData++;
    *vertexData = 0;
    vertexData++;
    *(s16 **)((s8 *)titlePanel + 4) = vertexData;

    leftX = sins(*(u16 *)(scroller + 0x7C)) << 7;
    topY = coss(*(u16 *)(scroller + 0x7E)) << 7;
    depthOffset = (sins(*(u16 *)(scroller + 0x80)) << 7) + 0xF00000;
    leftX += topY >> 1;

    *(s32 *)((s8 *)titlePanel + 0x24) = leftX;
    *(s32 *)((s8 *)titlePanel + 0x28) = topY;
    *(s32 *)((s8 *)titlePanel + 0x2C) = leftX + depthOffset;
    *(s32 *)((s8 *)titlePanel + 0x30) = topY;
    *(s32 *)((s8 *)titlePanel + 0x38) = topY + depthOffset;
    *(s32 *)((s8 *)titlePanel + 0x34) = leftX;
    *(s32 *)((s8 *)titlePanel + 0x3C) = (leftX + depthOffset) >> 1;
    *(s32 *)((s8 *)titlePanel + 0x40) = (depthOffset / 2) + topY;

    initializeTextureScaleParameters(titlePanel, 0xC8, 0x96, 2);
    *(s32 *)((s8 *)titlePanel + 8) = *(s32 *)(scroller + 0);
    *(s32 *)titlePanel = *(s32 *)(scroller + 8);
    ((void (*)(u8 *))(*(u32 *)(scroller + 0x74)))(scroller + 0x1C);

    displayListCommand = gDisplayListHead;
    gDisplayListHead += 8;
    *(s32 *)displayListCommand = 0xED000000;
    *(s32 *)((s8 *)displayListCommand + 4) = 0x63C4AC;
    beginDisplayListBatch(&gDisplayListHead);
    drawTiledTextureImage(&gDisplayListHead, *(s32 *)((scroller + 0x14) + (gEndScrollerPlayerIndex * 4)), 0, 0x67, 0x46, 0xFF, 0xFF, 0xFF, 0xFF);
    finishDisplayListBatch(&gDisplayListHead);
}
