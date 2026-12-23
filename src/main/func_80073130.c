#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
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

/**
 * Sets up one player indicator by enabling its four slots and saving the supplied indicator value.
 */
void func_80073130(u8 *indicator, u8 indicatorValue) {
    register s32 slotIndex;
    register void *temporary;

    slotIndex = 0;
    (*(s8 *)((s8 *)indicator + 0)) = 1;
    if (0 < 4) {
        for (; slotIndex < 4; slotIndex++) {
            ((s8 *)(indicator + slotIndex))[1] = 1;
        }
    }
    (*(s8 *)((s8 *)indicator + 0xA)) = (s8) (indicatorValue);
}

