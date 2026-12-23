#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { u8 b[4]; } U4;

extern u8 *gMultisquareTrailVertices;

/**
 * Builds the vertex and color data for the multisquare trail effect from a square's four source
 * vertices. Writes two trail sections into the shared vertex buffer.
 */
void func_80068B7C(u8 *squareVertices) {
    register u8 *trailVertices = gMultisquareTrailVertices + 2;
    register s32 vertexIndex;
    u8 rgbMidpoints[3];
    u8 depthMidpoints[6];

    *(u8 *)(rgbMidpoints + 0) = squareVertices[0x11];
    *(u8 *)(rgbMidpoints + 2) = squareVertices[0x10];
    *(u8 *)(rgbMidpoints + 1) = (*(u8 *)(rgbMidpoints + 0) + *(u8 *)(rgbMidpoints + 2)) >> 1;
    *(u16 *)(depthMidpoints + 0) = *(u16 *)(squareVertices + 0x14);
    *(u16 *)(depthMidpoints + 4) = *(u16 *)(squareVertices + 0x12);
    *(u16 *)(depthMidpoints + 2) = (*(u16 *)(depthMidpoints + 0) + *(u16 *)(depthMidpoints + 4)) >> 1;

    for (vertexIndex = 0; vertexIndex < 4; vertexIndex++) {
        *(U4 *)(trailVertices + vertexIndex * 0xE) = *(U4 *)((u8 *)squareVertices + vertexIndex * 4);
    }

    *(U4 *)(trailVertices + 0x12) = *(U4 *)(squareVertices + 0);
    *(U4 *)(trailVertices + 0x20) = *(U4 *)(squareVertices + 4);
    *(U4 *)(trailVertices + 0x2E) = *(U4 *)(squareVertices + 8);
    trailVertices[0x32] = 0;
    trailVertices[0x33] = *(u8 *)(rgbMidpoints + 2);
    trailVertices[0x24] = *(u8 *)(rgbMidpoints + 2);
    trailVertices[0x25] = *(u8 *)(rgbMidpoints + 1);
    trailVertices[0x16] = *(u8 *)(rgbMidpoints + 1);
    trailVertices[0x17] = *(u8 *)(rgbMidpoints + 0);
    trailVertices[8] = *(u8 *)(rgbMidpoints + 0);
    trailVertices[9] = -1;
    *(u16 *)(trailVertices + 0x34) = *(u16 *)(depthMidpoints + 4);
    *(u16 *)(trailVertices + 0x36) = *(u16 *)(depthMidpoints + 4);
    *(u16 *)(trailVertices + 0x26) = *(u16 *)(depthMidpoints + 4);
    *(u16 *)(trailVertices + 0x28) = *(u16 *)(depthMidpoints + 2);
    *(u16 *)(trailVertices + 0x18) = *(u16 *)(depthMidpoints + 2);
    *(u16 *)(trailVertices + 0x1A) = *(u16 *)(depthMidpoints + 0);

    vertexIndex = 0;
    *(u16 *)(trailVertices + 0xA) = *(u16 *)(depthMidpoints + 0);
    *(s16 *)(trailVertices + 0xC) = 0x100;
    for (; vertexIndex < 4; vertexIndex++) {
        *(U4 *)(trailVertices + 0x38 + vertexIndex * 0xE) = *(U4 *)((u8 *)squareVertices + vertexIndex * 4);
    }

    *(U4 *)(trailVertices + 0x66) = *(U4 *)(squareVertices + 8);
    *(U4 *)(trailVertices + 0x58) = *(U4 *)(squareVertices + 4);
    *(U4 *)(trailVertices + 0x4A) = *(U4 *)(squareVertices + 0);
    *(U4 *)(trailVertices + 0x3C) = *(U4 *)(squareVertices + 0);
    trailVertices[0x6A] = 0;
    trailVertices[0x6B] = (*(u8 *)(rgbMidpoints + 2) * 0xAA) >> 8;
    trailVertices[0x5C] = (*(u8 *)(rgbMidpoints + 2) * 0xAA) >> 8;
    trailVertices[0x5D] = (*(u8 *)(rgbMidpoints + 1) * 0xAA) >> 8;
    trailVertices[0x4E] = (*(u8 *)(rgbMidpoints + 1) * 0xAA) >> 8;
    trailVertices[0x4F] = (*(u8 *)(rgbMidpoints + 0) * 0xAA) >> 8;
    trailVertices[0x40] = (*(u8 *)(rgbMidpoints + 0) * 0xAA) >> 8;
    trailVertices[0x41] = 0;
    *(u16 *)(trailVertices + 0x6C) = *(u16 *)(depthMidpoints + 4);
    *(u16 *)(trailVertices + 0x6E) = *(u16 *)(depthMidpoints + 4);
    *(u16 *)(trailVertices + 0x5E) = *(u16 *)(depthMidpoints + 4);
    *(u16 *)(trailVertices + 0x60) = *(u16 *)(depthMidpoints + 2);
    *(u16 *)(trailVertices + 0x50) = *(u16 *)(depthMidpoints + 2);
    *(u16 *)(trailVertices + 0x52) = *(u16 *)(depthMidpoints + 0);
    *(u16 *)(trailVertices + 0x42) = *(u16 *)(depthMidpoints + 0);
    *(u16 *)(trailVertices + 0x44) = *(u16 *)(depthMidpoints + 0);
}

