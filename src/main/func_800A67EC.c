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

M2C_UNK func_800B3BFC();   /* extern */
extern M2C_UNK D_800E0950;
extern M2C_UNK D_800E0960;
extern M2C_UNK D_800E0978;

void func_800A67EC(void *arg0) {
    volatile s32 scratch;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;

    if (arg0 == NULL) {
        func_800B3BFC(&D_800E0950);
        return;
    }
    temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x10);
    if (temp_v1 == NULL) {
        func_800B3BFC(&D_800E0960);
        func_800B3BFC(&D_800E0978, M2C_FIELD(arg0, M2C_UNK **, 0x10), arg0);
        return;
    }
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 8);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, M2C_UNK **, 0xC) = (void *) M2C_FIELD(arg0, M2C_UNK **, 0xC);
    }
    temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
    if (temp_v0_2 != NULL) {
        M2C_FIELD(temp_v0_2, M2C_UNK **, 8) = (void *) M2C_FIELD(arg0, M2C_UNK **, 8);
    }
    if (arg0 == M2C_FIELD(temp_v1, M2C_UNK **, 0x1D0)) {
        M2C_FIELD(temp_v1, M2C_UNK **, 0x1D0) = (void *) M2C_FIELD(arg0, M2C_UNK **, 0xC);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = NULL;
    M2C_FIELD(arg0, M2C_UNK **, 8) = NULL;
}

