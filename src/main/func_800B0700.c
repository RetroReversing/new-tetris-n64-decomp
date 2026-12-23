#include "decompdecomp_sync_09ca221c940d329adefd.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec;
f32 dotProduct3(void *, void *);

/**
 * Builds a 4x4 reflection matrix for a plane defined by its normal and a point. The matrix reflects
 * positions across that plane.
 */
void func_800B0700(void *matrix, void *planeNormal, void *planePoint, void *referencePoint) {
    f32 referenceProjection;
    f32 offsetProjection;
    Vec pointDelta;

    pointDelta.x = ((Vec *)planePoint)->x - ((Vec *)referencePoint)->x;
    pointDelta.y = ((Vec *)planePoint)->y - ((Vec *)referencePoint)->y;
    pointDelta.z = ((Vec *)planePoint)->z - ((Vec *)referencePoint)->z;
    offsetProjection = dotProduct3(&pointDelta, planeNormal);
    referenceProjection = dotProduct3(referencePoint, planeNormal);
    *(f32 *)((s8 *)matrix + 0) = -((Vec *)referencePoint)->x * ((Vec *)planeNormal)->x - offsetProjection;
    *(f32 *)((s8 *)matrix + 0x10) = -((Vec *)referencePoint)->x * ((Vec *)planeNormal)->y;
    *(f32 *)((s8 *)matrix + 0x20) = -((Vec *)referencePoint)->x * ((Vec *)planeNormal)->z;
    *(f32 *)((s8 *)matrix + 0x30) = ((Vec *)referencePoint)->x * (offsetProjection + referenceProjection);
    *(f32 *)((s8 *)matrix + 4) = -((Vec *)referencePoint)->y * ((Vec *)planeNormal)->x;
    *(f32 *)((s8 *)matrix + 0x14) = -((Vec *)referencePoint)->y * ((Vec *)planeNormal)->y - offsetProjection;
    *(f32 *)((s8 *)matrix + 0x24) = -((Vec *)referencePoint)->y * ((Vec *)planeNormal)->z;
    *(f32 *)((s8 *)matrix + 0x34) = ((Vec *)referencePoint)->y * (offsetProjection + referenceProjection);
    *(f32 *)((s8 *)matrix + 8) = -((Vec *)referencePoint)->z * ((Vec *)planeNormal)->x;
    *(f32 *)((s8 *)matrix + 0x18) = -((Vec *)referencePoint)->z * ((Vec *)planeNormal)->y;
    *(f32 *)((s8 *)matrix + 0x28) = -((Vec *)referencePoint)->z * ((Vec *)planeNormal)->z - offsetProjection;
    *(f32 *)((s8 *)matrix + 0x38) = ((Vec *)referencePoint)->z * (offsetProjection + referenceProjection);
    *(f32 *)((s8 *)matrix + 0xC) = -((Vec *)planeNormal)->x;
    *(f32 *)((s8 *)matrix + 0x1C) = -((Vec *)planeNormal)->y;
    *(f32 *)((s8 *)matrix + 0x2C) = -((Vec *)planeNormal)->z;
    *(f32 *)((s8 *)matrix + 0x3C) = referenceProjection;
}

