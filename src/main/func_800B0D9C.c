#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
void crossProduct3f(void *, void *, void *);
void normalizeVector3f(void *);

/**
 * Builds perpendicular normalized basis vectors from the reference vector and the frame direction,
 * then stores them in the frame.
 */
void func_800B0D9C(void *frame, void *referenceVector) {
    f32 normalizedX;
    f32 normalizedY;
    f32 normalizedZ;
    f32 originalZ;
    f32 originalY;
    f32 originalX;

    originalX = *(f32 *)((char *)frame + 0x20);
    originalY = *(f32 *)((char *)frame + 0x24);
    originalZ = *(f32 *)((char *)frame + 0x28);
    crossProduct3f(&normalizedZ, referenceVector, &originalX);
    normalizeVector3f(&normalizedZ);
    crossProduct3f(&originalX, &normalizedZ, referenceVector);
    *(f32 *)((char *)frame + 0x0) = normalizedZ;
    *(f32 *)((char *)frame + 0x4) = normalizedY;
    *(f32 *)((char *)frame + 0x8) = normalizedX;
    *(f32 *)((char *)frame + 0x10) = *(f32 *)((char *)referenceVector + 0x0);
    *(f32 *)((char *)frame + 0x14) = *(f32 *)((char *)referenceVector + 0x4);
    *(f32 *)((char *)frame + 0x18) = *(f32 *)((char *)referenceVector + 0x8);
    *(f32 *)((char *)frame + 0x20) = originalX;
    *(f32 *)((char *)frame + 0x24) = originalY;
    *(f32 *)((char *)frame + 0x28) = originalZ;
}

