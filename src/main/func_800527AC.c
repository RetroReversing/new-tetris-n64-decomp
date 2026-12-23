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

s32 getRecordFlags(void *);
M2C_UNK splitRecordAnimationFlags(void *, s32);

typedef struct {
    char pad0[0xC];
    s32 animationPending;
    s32 frameCount;
} RecordAnimationState;

void func_800527AC(void *record) {
    if (((RecordAnimationState *)record)->animationPending != 0) {
        do { splitRecordAnimationFlags(record, getRecordFlags(record) + (((RecordAnimationState *)record)->animationPending * ((RecordAnimationState *)record)->frameCount)); } while (0);
        ((RecordAnimationState *)record)->frameCount = 1;
        ((RecordAnimationState *)record)->animationPending = 0;
    }
}
