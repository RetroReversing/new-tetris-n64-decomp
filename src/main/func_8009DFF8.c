#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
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

extern s32 D_80129038;
extern s32 D_8012903C;

/**
 * Builds vertex positions and fixed point texture coordinates for a forty by forty grid in the render
 * context. Each iteration initializes one cell's four corners.
 */
void func_8009DFF8(void *renderContext) {
    register u8 *vertexBuffer;
    s32 gridColumn;
    s32 gridRow;
    s32 vertexIndex;
    s32 vertexCount;

    vertexBuffer = (u8 *) M2C_FIELD(renderContext, s32 *, 0x12C);
    vertexCount = 0x40;
    vertexIndex = 0;
    do {
        gridRow = vertexIndex / 8;
        gridColumn = vertexIndex % 8;
        M2C_FIELD((vertexBuffer + (vertexIndex * 8 * 0x10)), s16 *, 0) = (gridColumn * 0x64) - 0x190;
        M2C_FIELD((vertexBuffer + (vertexIndex * 8 * 0x10)), s16 *, 2) = (s16) ((gridRow * 0x64) - 0x190);
        M2C_FIELD((vertexBuffer + (vertexIndex * 8 * 0x10)), s16 *, 4) = 0;
        M2C_FIELD((vertexBuffer + (vertexIndex * 8 * 0x10)), s16 *, 0x10) = (s16) ((gridColumn * 0x64) - 0x12C);
        M2C_FIELD((vertexBuffer + (vertexIndex * 8 * 0x10)), s16 *, 0x12) = (s16) ((gridRow * 0x64) - 0x190);
        M2C_FIELD((vertexBuffer + (vertexIndex * 8 * 0x10)), s16 *, 0x14) = 0;
        M2C_FIELD((vertexBuffer + (vertexIndex * 8 * 0x10)), s16 *, 0x20) = (s16) ((gridColumn * 0x64) - 0x12C);
        M2C_FIELD((vertexBuffer + (vertexIndex * 8 * 0x10)), s16 *, 0x22) = (s16) ((gridRow * 0x64) - 0x12C);
        M2C_FIELD((vertexBuffer + (vertexIndex * 8 * 0x10)), s16 *, 0x24) = 0;
        M2C_FIELD((vertexBuffer + (vertexIndex * 8 * 0x10)), s16 *, 0x30) = (s16) ((gridColumn * 0x64) - 0x190);
        M2C_FIELD((vertexBuffer + (vertexIndex * 8 * 0x10)), s16 *, 0x32) = (s16) ((gridRow * 0x64) - 0x12C);
        M2C_FIELD((vertexBuffer + (vertexIndex * 8 * 0x10)), s16 *, 0x34) = 0;
        M2C_FIELD((vertexBuffer + (vertexIndex * 8 * 0x10)), s16 *, 6) = 0;
        M2C_FIELD((vertexBuffer + (vertexIndex * 8 * 0x10)), s16 *, 8) = (s16) ((s16) (D_80129038 * gridColumn) << 6);
        M2C_FIELD((vertexBuffer + (vertexIndex * 8 * 0x10)), s16 *, 0xA) = (s16) ((s16) (D_8012903C * gridRow) << 6);
        M2C_FIELD((vertexBuffer + (vertexIndex * 8 * 0x10)), s16 *, 0x16) = 0;
        M2C_FIELD((vertexBuffer + (vertexIndex * 8 * 0x10)), s16 *, 0x18) = (s16) ((s16) ((gridColumn + 1) * D_80129038) << 6);
        M2C_FIELD((vertexBuffer + (vertexIndex * 8 * 0x10)), s16 *, 0x1A) = (s16) ((s16) (D_8012903C * gridRow) << 6);
        M2C_FIELD((vertexBuffer + (vertexIndex * 8 * 0x10)), s16 *, 0x26) = 0;
        M2C_FIELD((vertexBuffer + (vertexIndex * 8 * 0x10)), s16 *, 0x28) = (s16) ((s16) ((gridColumn + 1) * D_80129038) << 6);
        M2C_FIELD((vertexBuffer + (vertexIndex * 8 * 0x10)), s16 *, 0x2A) = (s16) ((s16) ((gridRow + 1) * D_8012903C) << 6);
        M2C_FIELD((vertexBuffer + (vertexIndex * 8 * 0x10)), s16 *, 0x36) = 0;
        M2C_FIELD((vertexBuffer + (vertexIndex * 8 * 0x10)), s16 *, 0x38) = (s16) ((s16) (D_80129038 * gridColumn) << 6);
        M2C_FIELD((vertexBuffer + (vertexIndex * 8 * 0x10)), s16 *, 0x3A) = (s16) ((s16) ((gridRow + 1) * D_8012903C) << 6);
    } while (++vertexIndex < vertexCount);
}

