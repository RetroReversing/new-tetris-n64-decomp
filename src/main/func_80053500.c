#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

M2C_UNK scalePieceCoordinatesForRender();                            /* extern */
M2C_UNK initializeCosineLookupTable();                            /* extern */
M2C_UNK initializeTetrominoColorData();                            /* extern */
extern s16 pieceRenderDataInitialized;

/**
 * Sets the piece rendering initialization flag, builds the cosine and tetromino color tables, and
 * scales piece coordinates for rendering.
 */
void func_80053500(void) {
    pieceRenderDataInitialized = 1;
    initializeCosineLookupTable();
    initializeTetrominoColorData();
    scalePieceCoordinatesForRender();
}

