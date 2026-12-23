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

s32 canPlacePieceAtOffset(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 tryMovePiece(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

typedef struct {
    char pad0[0x11];
    s8 m11;
    char pad12[0x1C];
    s16 m2E;
} Rec_func_80067078_arg0;

/**
 * Attempts to move a piece up one row. If it is horizontally offset, it first checks the matching side
 * wall kick, then performs the upward move when valid.
 */
s32 func_80067078(void *piece) {
    if ((((Rec_func_80067078_arg0 *) piece)->m2E) == ((((Rec_func_80067078_arg0 *) piece)->m11) << 8)) {
        return tryMovePiece(piece, 0, 1, 0);
    }
    if ((((Rec_func_80067078_arg0 *) piece)->m2E) < ((((Rec_func_80067078_arg0 *) piece)->m11) << 8)) {
        if (canPlacePieceAtOffset(piece, -1, 1, 0) != 0) {
            return tryMovePiece(piece, 0, 1, 0);
        }
        goto block_7;
    }
    if (canPlacePieceAtOffset(piece, 1, 1, 0) != 0) {
        return tryMovePiece(piece, 0, 1, 0);
    }
block_7:
    return 0;
}

