#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern u8 playerIndicatorVertexColors[];

/**
 * Initializes four player indicator vertices with fixed screen positions and color components from the
 * shared color table.
 */
void func_800737FC(void *vertices) {
    *(s16 *)((s8 *)(*(void **)vertices) + 0x6) = 0x3D;
    *(s16 *)((s8 *)(*(void **)vertices) + 0x8) = 0x10B;
    *(s16 *)((s8 *)(*(void **)vertices) + 0x12) = 0x91;
    *(s16 *)((s8 *)(*(void **)vertices) + 0x14) = 0x10B;
    *(s16 *)((s8 *)(*(void **)vertices) + 0x1E) = 0xE6;
    *(s16 *)((s8 *)(*(void **)vertices) + 0x20) = 0x10B;
    *(s16 *)((s8 *)(*(void **)vertices) + 0x2A) = 0x13A;
    *(s16 *)((s8 *)(*(void **)vertices) + 0x2C) = 0x10B;
    *(s16 *)((s8 *)vertices + 0x6) = playerIndicatorVertexColors[0];
    *(s16 *)((s8 *)vertices + 0x8) = playerIndicatorVertexColors[1];
    *(s16 *)((s8 *)vertices + 0xA) = playerIndicatorVertexColors[2];
    *(s16 *)((s8 *)vertices + 0xC) = 0x80;
    *(s16 *)((s8 *)vertices + 0xE) = playerIndicatorVertexColors[3];
    *(s16 *)((s8 *)vertices + 0x10) = playerIndicatorVertexColors[4];
    *(s16 *)((s8 *)vertices + 0x12) = playerIndicatorVertexColors[5];
    *(s16 *)((s8 *)vertices + 0x14) = 0x80;
    *(s16 *)((s8 *)vertices + 0x16) = playerIndicatorVertexColors[6];
    *(s16 *)((s8 *)vertices + 0x18) = playerIndicatorVertexColors[7];
    *(s16 *)((s8 *)vertices + 0x1A) = playerIndicatorVertexColors[8];
    *(s16 *)((s8 *)vertices + 0x1C) = 0x80;
    *(s16 *)((s8 *)vertices + 0x1E) = playerIndicatorVertexColors[9];
    *(s16 *)((s8 *)vertices + 0x20) = playerIndicatorVertexColors[0xA];
    *(s16 *)((s8 *)vertices + 0x22) = playerIndicatorVertexColors[0xB];
    *(s16 *)((s8 *)vertices + 0x24) = 0x80;
}

