#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */

s32 reportGameError();
extern char D_800DCE10[];
extern char aiPlacementTextBuffers[];
extern s32 gCurrentAiPlacementTargetText;

/**
 * Checks that the active PlayerVars pointer matches one of the four known player records. Reports a
 * game error when it points elsewhere.
 */
void func_8005360C(void) {
    if (((s32)&aiPlacementTextBuffers != (s32)gCurrentAiPlacementTargetText) && ((s32)(aiPlacementTextBuffers + 0xB8) != (s32)gCurrentAiPlacementTargetText) && ((s32)(aiPlacementTextBuffers + 0x170) != (s32)gCurrentAiPlacementTargetText) && ((s32)(aiPlacementTextBuffers + 0x228) != (s32)gCurrentAiPlacementTargetText)) {
        reportGameError("PV does not point to a valid PlayerVars object", D_800DCE10);
    }
}

