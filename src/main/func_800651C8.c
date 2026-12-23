#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { s16 a, b; } H4;

extern void projectTrailVertex(s32, s32, H4 *);
extern s32 hasClearanceForPiecePosition(s16, s16);

/**
 * Checks the four vertices projected from a piece position for board clearance. Returns 1 when every
 * vertex is clear and 0 as soon as one is blocked.
 */
s32 func_800651C8(s32 piecePosition) {
    register s32 vertexIndex;
    H4 projectedVertex;

    for (vertexIndex = 0; vertexIndex < 4; vertexIndex++) {
        projectTrailVertex(piecePosition, vertexIndex, &projectedVertex);
        if (hasClearanceForPiecePosition(projectedVertex.a, projectedVertex.b) == 0) {
            return 0;
        }
    }
    return 1;
}

