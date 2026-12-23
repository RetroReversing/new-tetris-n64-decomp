#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0xA];
    u8 val;
} S_D_8011FB70;

extern S_D_8011FB70 *gCurrentFallingPiece;

/**
 * Counts clockwise and counterclockwise quarter turns from a candidate rotation to the falling piece's
 * current rotation. It writes both distances to the caller's output values.
 */
void func_800406B0(u8 startingRotation, s8 *clockwiseDistance, s8 *counterclockwiseDistance) {
    register s8 rotation;
    register u8 clockwiseSteps;
    register u8 counterclockwiseSteps;

    rotation = startingRotation;
    clockwiseSteps = 0;
    if (rotation != gCurrentFallingPiece->val) {
        do {
            rotation += 1;
            if (rotation >= 4) {
                rotation = 0;
            }
            clockwiseSteps = clockwiseSteps + 1;
        } while (rotation != gCurrentFallingPiece->val);
    }
    rotation = startingRotation;
    counterclockwiseSteps = 0;
    if (rotation != gCurrentFallingPiece->val) {
        do {
            rotation -= 1;
            if (rotation < 0) {
                rotation = 3;
            }
            counterclockwiseSteps = counterclockwiseSteps + 1;
        } while (rotation != gCurrentFallingPiece->val);
    }
    *clockwiseDistance = clockwiseSteps;
    *counterclockwiseDistance = counterclockwiseSteps;
}

