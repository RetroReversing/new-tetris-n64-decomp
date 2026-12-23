#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
typedef struct {
    s16 f0;
    s16 f2;
    u16 scale;
    s16 f6;
    s16 f8;
    s16 fA;
    s16 fC;
    s16 offE;
    s16 off10;
    s16 off12;
    s16 off14;
} UnkStruct;

extern UnkStruct *gTrailGeometry;

/**
 * Scales an input trail point around the trail origin and writes the transformed x and y coordinates
 * plus a zero depth.
 */
void func_80070FD8(s16 *output, s16 *input, s32 unused) {
    register UnkStruct *trailGeometry = gTrailGeometry;
    register s32 scaledX = input[0] - trailGeometry->off12;
    register s32 scaledY = input[1] - trailGeometry->off14;
    scaledX = (trailGeometry->scale * scaledX) >> 10;
    scaledY = (trailGeometry->scale * scaledY) >> 10;
    output[0] = trailGeometry->offE + scaledX;
    output[1] = trailGeometry->off10 + scaledY;
    output[2] = 0;
}

