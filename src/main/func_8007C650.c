#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
f32 sineApproximation(f32);

extern f32 D_800D30A8;
extern f64 D_800DDEF0;
extern f64 D_800DDEF8;
extern f64 D_800DDF00;
extern f64 D_800DDF08;
extern f64 D_800DDF10;
extern f64 D_800DDF18;
extern s8 D_8011FD10[];

/**
 * Generates a 16 by 16 radial ripple texture, fading values near the edge, then advances the animation
 * phase.
 */
void func_8007C650(void) {
    s32 column;
    s32 row;
    f32 horizontalOffset;
    f32 verticalOffset;
    f32 radiusSquared;
    f32 edgeFade;
    s8 *texel;

    texel = D_8011FD10;
    for (row = 0; row < 0x10; row++) {
        verticalOffset = (f32)((row * 2) - 0x10) / 16.0f;
        for (column = 0; column < 0x10; column++, texel++) {
            horizontalOffset = (f32)((column * 2) - 0x10) / 16.0f;
            radiusSquared = horizontalOffset * horizontalOffset + verticalOffset * verticalOffset;
            edgeFade = (f32)(1.0 - (f64)radiusSquared);
            if ((f64)edgeFade < 0.0) {
                edgeFade = 0.0f;
            }
            radiusSquared = (f32)((((f64)sineApproximation(radiusSquared * 12.0f - D_800D30A8) * D_800DDEF0) + D_800DDEF8) * (f64)edgeFade);
            *texel = (s8)(u32)((f64)radiusSquared * D_800DDF00);
        }
    }
    D_800D30A8 = (f32)((f64)D_800D30A8 + D_800DDF08);
    if ((f64)D_800D30A8 > D_800DDF10) {
        D_800D30A8 = (f32)((f64)D_800D30A8 - D_800DDF18);
    }
}


