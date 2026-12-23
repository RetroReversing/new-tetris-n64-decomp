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

M2C_UNK drawTiledTextureImage(s32, s32, M2C_UNK, s16, s32, s32, s32, s32, s32); /* extern */
M2C_UNK beginDisplayListBatch(s32);                         /* extern */
M2C_UNK finishDisplayListBatch(s32);                         /* extern */
s32 getCosineValue(u16);                             /* extern */

typedef struct {
    s32 m0;
    s16 m4;
    s16 m6;
    char pad8[0x4];
    u16 mC;
    char padE[0x2];
    s16 m10;
    char pad12[0x2];
    s16 m14;
} Rec_func_80052B30_arg0;

/**
 * Computes a cosine-adjusted sprite position and emits its draw commands in a display-list batch.
 */
void func_80052B30(void *sprite, s32 displayList) {
    s16 y;
    s16 x;

    x = (((Rec_func_80052B30_arg0 *) sprite)->m4);
    y = (((Rec_func_80052B30_arg0 *) sprite)->m6) - ((s32) (getCosineValue((((Rec_func_80052B30_arg0 *) sprite)->mC)) * (((Rec_func_80052B30_arg0 *) sprite)->m10)) >> 0x16);
    beginDisplayListBatch(displayList);
    drawTiledTextureImage(displayList, (((Rec_func_80052B30_arg0 *) sprite)->m0), 0, x, (s32) y, 0xFF, 0xFF, 0xFF, (s16) (((Rec_func_80052B30_arg0 *) sprite)->m14) >> 4);
    finishDisplayListBatch(displayList);
}

