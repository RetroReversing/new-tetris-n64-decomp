#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
extern void guOrthoF(f32 *m, f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g);
extern void guMtxF2L(f32 *m, s32 arg);

/**
 * Builds an orthographic projection matrix from the supplied bounds and depth range, then converts it
 * into the game's matrix format at the destination.
 */
void func_800BB464(s32 destinationMatrix, f32 left, f32 right, f32 bottom, f32 top, f32 nearPlane, f32 farPlane, f32 scale) {
    f32 sp28[16];

    guOrthoF(sp28, left, right, bottom, top, nearPlane, farPlane, scale);
    guMtxF2L(sp28, destinationMatrix);
}

