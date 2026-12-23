#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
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

M2C_UNK reportAssertionFailure(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern u8 numberOfActivePlayers;

/** Appends a player's top out value to the recorded order, reporting an error if the index is outside the active player range. */
void func_800509C0(u8 *gameState, u8 topOutValue) {

    if (((s32) M2C_FIELD(gameState, u8 *, 0xE50F) < 0) || ((s32) M2C_FIELD(gameState, u8 *, 0xE50F) >= (s32) numberOfActivePlayers)) {
        reportAssertionFailure("topOutOrderIndex invalid", "game.c", 0x3F);
    }
    M2C_FIELD((gameState + M2C_FIELD(gameState, u8 *, 0xE50F)), u8 *, 0xE50B) = topOutValue;
    M2C_FIELD(gameState, u8 *, 0xE50F) = (u8) (M2C_FIELD(gameState, u8 *, 0xE50F) + 1);
}
