#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
typedef struct { s16 a, b; } H4;

extern void projectTrailVertex(s32, s32, H4 *);

/**
 * Projects the four trail vertices and reports whether any projected vertical coordinate is below the
 * supplied limit.
 */
s32 func_80065154(s32 trail, s32 minimumY) {
    register s32 pointIndex;
    H4 projectedPoint;

    for (pointIndex = 0; pointIndex < 4; pointIndex++) {
        projectTrailVertex(trail, pointIndex, &projectedPoint);
        if (projectedPoint.b < minimumY) {
            return 1;
        }
    }
    return 0;
}

