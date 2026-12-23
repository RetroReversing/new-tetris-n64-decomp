typedef struct {
    s16 f0;
    u16 scale;
    u16 f4;
    s16 f6;
    s16 f8;
    s16 fA;
    s16 fC;
    s16 offE;
    s16 off10;
    s16 off12;
    s16 off14;
} UnkStruct;

extern UnkStruct *gActiveTrailGeometry;

/**
 * Transforms a point relative to the configured input origin, applying the trail scale and output
 * offset.
 */
void transformTrailPointWithGeometry(s16 *outputPoint, s16 *inputPoint) {
    register UnkStruct *geometry = gActiveTrailGeometry;
    register s32 relativeX = inputPoint[0] - geometry->offE;
    register s32 relativeY = inputPoint[1] - geometry->off10;
    relativeX = (geometry->scale * relativeX) >> 14;
    relativeY = (geometry->scale * relativeY) >> 14;
    outputPoint[0] = geometry->off12 + relativeX;
    outputPoint[1] = geometry->off14 + relativeY;
}
