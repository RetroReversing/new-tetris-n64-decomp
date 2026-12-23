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

u32 drawMultilineText(s32 *, u32, s32, s32, s32, s32, s32);
s32 sprintf(s32 *, s32 *, s32 *);
extern s32 D_800D38F0;
extern s32 D_800DF0A4;
extern s32 D_801209A0;
extern s32 D_801209C8;
extern u32 D_80120A28;

typedef struct { int field_0; int field_4; } __repair_record_arg1;
/**
 * Builds the description text for the selected menu option and draws it at the current menu position.
 */
void func_80084390(s32 selectedFlags, u8 *optionDescriptions) {
    s32 sp12C;
    u8 sp2C[0x100];

    sp12C = 1;
    if (D_800D38F0 == 1) {
        sprintf(sp2C, "%s", &D_801209C8);
    } else if ((((__repair_record_arg1*)optionDescriptions)->field_0) != 0) {
        do {
            if (((((__repair_record_arg1*)optionDescriptions)->field_0) & selectedFlags) == (((__repair_record_arg1*)optionDescriptions)->field_4)) {
                sprintf(sp2C, &D_800DF0A4, M2C_FIELD(optionDescriptions, M2C_UNK **, 8));
            }
            optionDescriptions += 0xC;
        } while ((((__repair_record_arg1*)optionDescriptions)->field_0) != 0);
    }
    D_80120A28 = drawMultilineText(sp2C, (u32) D_80120A28 >> 0x10, (D_80120A28 & 0xFF) + 2, D_801209A0, 0xC8, 0, 0);
}
