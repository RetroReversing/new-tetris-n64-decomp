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

M2C_UNK guMtxF2L(s32, s32);                         /* extern */

/**
 * Converts each renderable matrix from floating point to fixed point. The matrix slot selects the
 * destination within the fixed matrix buffer.
 */
void func_800A5E80(void *renderContext) {
    s32 matrixCount;
    s32 floatingMatrix;
    s32 matrixIndex;
    u8 matrixSlot;
    void *displayList;
    u8 *matrixEntry;
    int fixedMatrixOffset;

    displayList = M2C_FIELD(renderContext, M2C_UNK **, 8);
    matrixSlot = M2C_FIELD(renderContext, u8 *, 4);
    matrixIndex = 0;
    matrixCount = M2C_FIELD(displayList, s32 *, 0x10);
    matrixEntry = M2C_FIELD(displayList, M2C_UNK **, 0x28);
    if (matrixCount > 0) {
        __repair_rows: {
            if (M2C_FIELD(matrixEntry, u16 *, 0) & 2) {
                floatingMatrix = M2C_FIELD(matrixEntry, s32 *, 0xC);
                fixedMatrixOffset = matrixSlot << 6;
                guMtxF2L(floatingMatrix + 0x80, floatingMatrix + fixedMatrixOffset);
            }
            matrixIndex += 1;
            matrixEntry += 0x40;
        }
if (matrixIndex != matrixCount) goto __repair_rows;
    }
}

