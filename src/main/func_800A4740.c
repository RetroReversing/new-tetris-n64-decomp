#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
/**
 * Clears the three output vectors, then walks the linked geometry nodes and accumulates each enabled
 * corner position scaled by its node weight.
 */
void func_800A4740(void *geometryState, f32 *weightedX, f32 *weightedY, f32 *weightedZ) {
    f32 *yOutput;
    f32 *zOutput;
    f32 *xOutput;
    f32 nodeWeight;
    s32 cornerMask;
    s32 cornerIndex;
    void *firstNode;
    u8 *cornerData;
    void *node;

    (*(f32 *)((s8 *)weightedX + 0)) = 0.0f;
    (*(f32 *)((s8 *)weightedX + 4)) = 0.0f;
    (*(f32 *)((s8 *)weightedX + 8)) = 0.0f;
    (*(f32 *)((s8 *)weightedY + 0)) = 0.0f;
    (*(f32 *)((s8 *)weightedY + 4)) = 0.0f;
    (*(f32 *)((s8 *)weightedY + 8)) = 0.0f;
    (*(f32 *)((s8 *)weightedZ + 0)) = 0.0f;
    (*(f32 *)((s8 *)weightedZ + 4)) = 0.0f;
    (*(f32 *)((s8 *)weightedZ + 8)) = 0.0f;
    firstNode = (*(s32 **)((s8 *)geometryState + 8));
    if (firstNode != NULL) {
        node = firstNode;
        if (firstNode != NULL) {
            loop_0: {
                xOutput = weightedX;
                yOutput = weightedY;
                zOutput = weightedZ;
                cornerData = (*(s32 **)((s8 *)node + 0x1C));
                cornerMask = (*(s16 *)((s8 *)node + 0x16));
                nodeWeight = (*(f32 *)((s8 *)(*(s32 **)((s8 *)node + 0x20)) + 0x18));
                for (cornerIndex = 3; cornerIndex != 0; cornerIndex--) {
                    if (cornerMask & 1) {
                        cornerData += 0x14;
                    }
                    cornerMask = (s16) (cornerMask >> 1);
                }
                for (cornerIndex = 3; cornerIndex != 0; cornerIndex--) {
                    if (cornerMask & 1) {
                        cornerData += 0x14;
                        *xOutput += *(*(f32 **)(cornerData - 4)) * nodeWeight;
                        *yOutput += (*(f32 *)((s8 *)(*(s32 **)((s8 *)cornerData + (-4))) + 4)) * nodeWeight;
                        *zOutput += (*(f32 *)((s8 *)(*(s32 **)((s8 *)cornerData + (-4))) + 8)) * nodeWeight;
                    }
                    cornerMask = (s16) (cornerMask >> 1);
                    xOutput++;
                    yOutput++;
                    zOutput++;
                }
                node = (*(s32 **)((s8 *)node + 4));
            } if (node != NULL) { goto loop_0; }
        }
    }
}
