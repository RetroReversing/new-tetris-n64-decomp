#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 chooseRandomPieceVariant(s32, s32);
f32 randomFloatInRange(f32, f32);
f32 cosineApproximation(f32);
f32 sineApproximation(f32);

extern f32 D_800DDF20;
extern f32 D_800DDF24;
extern f32 D_800DDF28;
extern f32 D_800DDF2C;
extern f32 D_800DDF30;
extern f32 D_800DDF34;
extern f32 D_800DDF38;
extern f32 D_8011FE10[][7];
extern f32 D_8011FE14[][7];
extern f32 D_8011FE18[][7];
extern f32 D_8011FE24[][7];
extern f32 D_8011FE28[][7];

/**
 * Initializes five backdrop layers with randomized phases, wave heights, and horizontal offsets for
 * the scene animation.
 */
void func_8007C8B0(void) {
    s32 dummy;
    f32 initialPhase;
    s32 layerIndex;

    layerIndex = 0;
    initialPhase = 0.0f;
    do {
        D_8011FE14[layerIndex][0] = randomFloatInRange(0.0f, D_800DDF20);
        D_8011FE18[layerIndex][0] = randomFloatInRange(D_800DDF24, D_800DDF28) * (f32)((chooseRandomPieceVariant(1, 2) * 2) - 1);
        D_8011FE10[layerIndex][0] = D_800DDF2C;
        D_8011FE10[layerIndex][3] = D_8011FE10[layerIndex][0] * sineApproximation(D_8011FE14[layerIndex][0]);
        D_8011FE10[layerIndex][4] = D_8011FE10[layerIndex][0] * cosineApproximation(D_8011FE14[layerIndex][0]);
        D_8011FE24[layerIndex][0] = randomFloatInRange(0.0f, D_800DDF30);
        D_8011FE28[layerIndex][0] = randomFloatInRange(D_800DDF34, D_800DDF38) * (f32)((chooseRandomPieceVariant(1, 2) * 2) - 1);
    } while (++layerIndex < 5);
}

