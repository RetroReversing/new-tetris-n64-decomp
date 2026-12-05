#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
/* adapted from similar verified C in func_800AC1A8 (matched), with its names changed by decompdecomp */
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

typedef struct {
    s8 flag;
    s32 *ptr;
} LocalStruct;

s32 osCreateMesgQueue(s32 *, s32 *, s32); /* extern */
s32 osRecvMesg(s32 *, s32 *, s32);      /* extern */
s32 osSendMesg(s32 *, s32 *, s32);      /* extern */
extern s32 D_8012CA10;

s32 func_800AC22C(s32 arg0, s32 arg1, s32 arg2) {
    char sp30[0x18];
    s32 sp2C;
    LocalStruct sp24;
    s32 sp1C;
    s32 sp20;
    s32 sp18;

    osCreateMesgQueue(sp30, &sp2C, 1);
    sp18 = arg0;
    sp20 = arg1;
    sp1C = arg2;
    sp24.flag = 2;
    sp24.ptr = sp30;
    osSendMesg(&D_8012CA10, &sp18, 1);
    osRecvMesg(sp30, &sp18, 1);
    return sp1C;
}

