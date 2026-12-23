#include "decompdecomp_sync_900c37162cc647dff62b.h"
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

typedef struct { char b[12]; } U12;

void func_800A2F30(void *, void *);              /* extern */

/**
 * Copies selected player fields and fixed-size state blocks into another player record. It then copies
 * the nested structure at offset 0x24 with a helper.
 */
void func_80070398(u8 *destination, u8 *source) {
    M2C_FIELD(destination, u8 *, 0) = (u8) M2C_FIELD(source, u8 *, 0);
    M2C_FIELD(destination, u8 *, 1) = (u8) M2C_FIELD(source, u8 *, 1);
    M2C_FIELD(destination, s16 *, 0x20) = (s16) M2C_FIELD(source, s16 *, 0x20);
    M2C_FIELD(destination, s16 *, 0x22) = (s16) M2C_FIELD(source, s16 *, 0x22);
    M2C_FIELD(destination, s32 *, 0x130) = (s32) M2C_FIELD(source, s32 *, 0x130);
    M2C_FIELD(destination, u8 *, 0x1C) = (u8) M2C_FIELD(source, u8 *, 0x1C);
    M2C_FIELD(destination, u8 *, 2) = (u8) M2C_FIELD(source, u8 *, 2);
    *(U12 *)((s8 *)destination + 4) = *(U12 *)((s8 *)source + 4);
    *(U12 *)((s8 *)destination + 0x10) = *(U12 *)((s8 *)source + 0x10);
    func_800A2F30(destination + 0x24, source + 0x24);
}

