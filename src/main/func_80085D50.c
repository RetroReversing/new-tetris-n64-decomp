#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul */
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

M2C_UNK alSynAddPlayer(s32, void *);                /* extern */
M2C_UNK alSynAllocVoice(s32, s32, s16 *);           /* extern */
M2C_UNK func_800B3BFC(M2C_UNK *);                   /* extern */
extern s32 D_800DB050;
extern M2C_UNK D_800DF640;
extern M2C_UNK func_800878F0;

void func_80085D50(void *arg0, s32 arg1, s32 arg2, u8 arg3, s16 arg4, u8 arg5) {
    s32 sp24;
    struct { s8 b; s8 pad[3]; } sp20;
    struct { s16 c; s16 e; } sp1CE;

    M2C_FIELD(arg0, s8 *, 0x454) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) D_800DB050;
    M2C_FIELD(arg0, s32 *, 0x1578) = 0x4E20;
    M2C_FIELD(arg0, s8 *, 0x1570) = 0;
    M2C_FIELD(arg0, s8 *, 0x1571) = 1;
    M2C_FIELD(arg0, s8 *, 0x1587) = 0;
    M2C_FIELD(arg0, s8 *, 0x158C) = 0;
    M2C_FIELD(arg0, s8 *, 0x1584) = 0;
    M2C_FIELD(arg0, s8 *, 0x1572) = 0;
    M2C_FIELD(arg0, s16 *, 0x157E) = 0;
    M2C_FIELD(arg0, s16 *, 0x1580) = 0;
    M2C_FIELD(arg0, s8 *, 0x1585) = 0;
    M2C_FIELD(arg0, s16 *, 0x1582) = 0;
    M2C_FIELD(arg0, s8 *, 0x1586) = 0;
    M2C_FIELD(arg0, s16 *, 0x157C) = arg4;
    M2C_FIELD(arg0, s16 *, 0x158A) = 0x7FFF;
    M2C_FIELD(arg0, s16 *, 0x1588) = 0;
    M2C_FIELD(arg0, s8 *, 0x1598) = 0;
    M2C_FIELD(arg0, s8 *, 0x1599) = 0;
    M2C_FIELD(arg0, s32 *, 0x438) = arg1;
    M2C_FIELD(arg0, s32 *, 0x43C) = arg2;
    M2C_FIELD(arg0, u8 *, 0x158E) = arg5;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &func_800878F0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = arg0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    alSynAddPlayer(D_800DB050, arg0);
    sp1CE.c = 0xA;
    sp1CE.e = 0;
    sp20.b = 0;
    sp24 = 0;
    do {
        *(s32 *)(M2C_FIELD(arg0, s32 *, 0x438) + (sp24 * 0x14)) = 0;
    } while (++sp24 < 0x42);
    if (arg3 != 0) {
        sp24 = 0;
        if ((s32) arg3 > 0) {
            do {
                alSynAllocVoice(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x43C) + (sp24 * 0x2C), &sp1CE.c);
            } while (++sp24 < arg3);
        }
    }
    func_800B3BFC(&D_800DF640);
}

