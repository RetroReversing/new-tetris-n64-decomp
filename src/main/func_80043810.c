#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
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

void func_8007E9F8(f32);
extern M2C_UNK wonderPauseMenuTextBuffer;

/**
 * Uses the wonder menu flags to update the current Hall of Fame menu action. The high priority flag
 * can start a 90 frame transition when the current action is 0xA; otherwise it selects alternate
 * actions.
 */
void func_80043810(u8 *menuAction) {
    register s32 menuFlags = M2C_FIELD(&wonderPauseMenuTextBuffer, s32 *, 0x24);
    if (menuFlags & 0x8000) {
        if (*menuAction == 0xA) {
            func_8007E9F8(90.0f);
            *menuAction = 0xB;
            return;
        }
        *menuAction = 0xE;
        return;
    }
    if (menuFlags & 0x4000) {
        *menuAction = 0xF;
    }
}

