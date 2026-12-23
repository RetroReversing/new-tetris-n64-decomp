#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
void debugPrint(s32, ...);
extern char D_800E1190[];
extern char D_800E1194[];
extern char D_800E11B8[];
extern char D_800E11DC[];

/**
 * Prints all nine floating-point values in a three-row transform matrix using the audio debug logger.
 */
void func_800AFC50(void *matrixPointer) {
    register void *arg0 = matrixPointer;
    debugPrint(D_800E1190);
    debugPrint(D_800E1194, (f64)*(f32 *)((s8 *)arg0 + 0x0), (f64)*(f32 *)((s8 *)arg0 + 0x4), (f64)*(f32 *)((s8 *)arg0 + 0x8));
    debugPrint(D_800E11B8, (f64)*(f32 *)((s8 *)arg0 + 0xC), (f64)*(f32 *)((s8 *)arg0 + 0x10), (f64)*(f32 *)((s8 *)arg0 + 0x14));
    debugPrint(D_800E11DC, (f64)*(f32 *)((s8 *)arg0 + 0x18), (f64)*(f32 *)((s8 *)arg0 + 0x1C), (f64)*(f32 *)((s8 *)arg0 + 0x20));
}

