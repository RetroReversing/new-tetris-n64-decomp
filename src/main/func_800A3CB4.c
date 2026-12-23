#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
/* adapted from similar verified C in func_800598FC in MICROMACHINES64TURBO (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void buildQuaternionRotationMatrix(s32, s32, f32);

/**
 * Builds a quaternion rotation matrix at destinationBase plus 12 bytes, using the supplied quaternion
 * and angle.
 */
void func_800A3CB4(s32 destinationBase, s32 quaternion, f32 angle) {
    buildQuaternionRotationMatrix(destinationBase + 0xC, quaternion, angle);
}

