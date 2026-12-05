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

s32 func_8007B420(s32);                         /* extern */

typedef struct { unsigned char pad_0[9]; unsigned char field_9; unsigned char field_A; unsigned char pad_B[1]; int field_C; int field_10; } __repair_record_sp1C;
s32 func_80079F90(void *arg0, void *arg1) {
    void *sp1C;

    sp1C = arg0;
    if ((*(s32 **)((s8 *)arg0 + 0x10)) != arg0) {
loop_1:
        if (((*(u8 *)((s8 *)arg1 + 9)) == (((__repair_record_sp1C*)sp1C)->field_9)) && ((*(u8 *)((s8 *)arg1 + 0xA)) == (((__repair_record_sp1C*)sp1C)->field_A))) {
            func_8007B420((((__repair_record_sp1C*)sp1C)->field_C));
            return 1;
        }
        sp1C = ((*(s32 **)((s8 *)sp1C + 0x10)));
        if ((s32)(((__repair_record_sp1C*)sp1C)->field_10) == (s32)arg0) {
            goto block_5;
        }
        goto loop_1;
    }
block_5:
    (*(s32 **)((s8 *)arg1 + 0x10)) = (void *) (*(s32 **)((s8 *)arg0 + 0x10));
    (*(s32 **)((s8 *)arg1 + 0x14)) = arg0;
    (*(s32 **)((s8 *)arg0 + 0x10)) = arg1;
    (*(s32 **)((s8 *)(*(s32 **)((s8 *)arg1 + 0x10)) + 0x14)) = arg1;
    return 0;
}

