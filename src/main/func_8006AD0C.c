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

void advanceWonderPieceCountdown(void *);
void updateWonderPieceCounter(void *);
M2C_UNK findNextClearingRow(u8 *);
M2C_UNK createBoardMultisquares(u8 *);
extern u8 *gWonderPieceState;

/**
 * Dispatches the current wonder-piece handler using its state byte, then returns the handler's
 * transition result byte.
 */
u8 func_8006AD0C(void) {
    register u8 *wonderState = gWonderPieceState;
    switch (wonderState[0]) {
        case 1: findNextClearingRow(wonderState); break;
        case 2: advanceWonderPieceCountdown(wonderState); break;
        case 3: createBoardMultisquares(wonderState); break;
        case 4: updateWonderPieceCounter(wonderState); break;
    }
    return wonderState[1];
}

