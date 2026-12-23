#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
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
/* Initialize the scroller display and select its asset from the display type. */
void func_80044628(void *display) {
    M2C_FIELD(display, s32 *, 4) = 0;
    M2C_FIELD(display, M2C_UNK **, 0) = NULL;
    if (M2C_FIELD(display, s32 *, 0x2C) == 0x3EF) {
        M2C_FIELD(display, M2C_UNK **, 0) = createScrollerAssetInstance(0x421);
    } else {
        M2C_FIELD(display, M2C_UNK **, 0) = createScrollerAssetInstance(0x42A);
    }
    initializeScrollerDisplayParts(M2C_FIELD(display, M2C_UNK **, 0));
}
