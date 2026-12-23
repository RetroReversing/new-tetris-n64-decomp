#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
extern void guRotateRPYF(f32 *, f32, f32, f32);
extern void guMtxF2L(f32 *, void *);
/**
 * Builds a rotation matrix from roll, pitch, and yaw angles, then converts it into the game's matrix
 * format at the supplied address.
 */
void func_800B9F8C(s32 matrixAddress, f32 roll, f32 pitch, f32 yaw) {
    f32 mtx[4][4];
    guRotateRPYF(mtx, roll, pitch, yaw);
    guMtxF2L(mtx, (void *)matrixAddress);
}

