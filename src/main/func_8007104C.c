#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern TrailGeometry *gTrailGeometry;

/** Maps an input point relative to the trail origin into scaled trail coordinates. */
void func_8007104C(s16 *outputPoint, s16 inputX, s16 inputY) {
    register TrailGeometry *geometry = gTrailGeometry;
    inputX = inputX - geometry->inputXOrigin;
    inputY = inputY - geometry->inputYOrigin;
    inputX = (inputX * geometry->scale) >> 10;
    inputY = (inputY * geometry->scale) >> 10;
    outputPoint[0] = inputX + geometry->outputXOffset;
    outputPoint[1] = inputY + geometry->outputYOffset;
}
