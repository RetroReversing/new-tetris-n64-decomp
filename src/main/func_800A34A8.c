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

void func_800B1A7C(void *); /* matched callee */
M2C_UNK bzero();                         /* extern */
void *func_8007E03C(M2C_UNK);                       /* extern */

void func_800A34A8(void *arg0) {
    void *temp_v0;
    void *temp_v0_2;

    bzero(arg0, 0x18);
    temp_v0 = func_8007E03C(0x960);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = temp_v0;
    if (temp_v0 != NULL) {
        M2C_FIELD(arg0, s16 *, 4) = 8;
        bzero(M2C_FIELD(arg0, M2C_UNK **, 0x10), M2C_FIELD(arg0, s16 *, 4) * 0x12C);
        temp_v0_2 = func_8007E03C(0x54);
        M2C_FIELD(arg0, M2C_UNK **, 0x14) = temp_v0_2;
        if (temp_v0_2 != NULL) {
            func_800B1A7C(M2C_FIELD(arg0, M2C_UNK **, 0x14));
        }
    }
}

