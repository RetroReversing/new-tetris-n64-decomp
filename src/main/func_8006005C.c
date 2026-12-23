#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { char b[4]; } U4;

void buildMultisquareTrail(s16 *);
void updateTrailGeometryState(void);
void setActiveTrailPieceCount(u16);
void setActiveTrailDimensions(s16, s16);
void setTrailSegmentBounds(s16, s16);
void transformTrailPoint(u8 *, s16, s16);
extern u8 D_800D01E0[];
extern u8 *D_8011EF10;
extern u8 D_8011EF21;
extern u8 *gPieceTransformMatrix;

/**
 * Builds and draws the trail preview for a piece using its corner coordinates and current rotation. It
 * also updates the preview position for the first two rotations.
 */
void func_8006005C(u8 pieceIndex) {
    u16 unused;
    s16 trailEndY;
    s16 trailEndX;
    u8 trailColorG;
    u8 trailColorR;
    u8 trailPoints[0x10];
    s16 pieceCorners[6];
    u8 rotation;

    setActiveTrailPieceCount(0xA00);
    setActiveTrailDimensions(0x500, 0xA00);
    setTrailSegmentBounds(*(s16 *)(gPieceTransformMatrix + 0xB0), *(s16 *)(gPieceTransformMatrix + 0xB2));
    updateTrailGeometryState();
    rotation = D_8011EF21;
    *(U4 *)&pieceCorners[0] = *(U4 *)&D_800D01E0[pieceIndex * 0x10 + rotation * 8];
    *(U4 *)&pieceCorners[4] = *(U4 *)((u8 *)&D_800D01E0[pieceIndex * 0x10 + rotation * 8] + 4);
    pieceCorners[2] = (pieceCorners[0] + pieceCorners[4]) >> 1;
    pieceCorners[3] = (pieceCorners[1] + pieceCorners[5]) >> 1;
    transformTrailPoint(trailPoints, pieceCorners[0] * 4, pieceCorners[1] * 4);
    transformTrailPoint(trailPoints + 4, pieceCorners[2] * 4, pieceCorners[3] * 4);
    transformTrailPoint(trailPoints + 8, pieceCorners[4] * 4, pieceCorners[5] * 4);
    transformTrailPoint(trailPoints + 0xC, pieceCorners[4] * 4, pieceCorners[5] * 4);
    trailColorR = 0xFF;
    trailColorG = 0xFF;
    trailEndX = 0xC0;
    trailEndY = 0xC0;
    buildMultisquareTrail(trailPoints);
    switch (D_8011EF21) {
    case 0:
        *(s16 *)(D_8011EF10 + 0x14) = 0xA9;
        *(s16 *)(D_8011EF10 + 0x16) = 0xBA;
        break;
    case 1:
        *(s16 *)(D_8011EF10 + 0x14) = 0xA9;
        *(s16 *)(D_8011EF10 + 0x16) = 0xD9;
        break;
    }
}

