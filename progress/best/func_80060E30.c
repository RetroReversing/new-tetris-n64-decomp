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

typedef struct S_80060E30_sp {
    /* 0x00 */ s32 f0;
    /* 0x04 */ s32 f4;
    /* 0x08 */ s32 f8;
    /* 0x0C */ s32 fC;
    /* 0x10 */ s32 rest[16];
} S_80060E30_sp;

void func_80060D10(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_800B6A90(s32);
void osViSetMode(void *);
void osViSetSpecialFeatures(s32);
void osWritebackDCacheAll(void);
extern s32 D_80000300;
extern s32 D_800D0280;
extern s32 D_800D0284;
extern s32 D_800D0288;
extern s32 D_800D028C;
extern s32 D_800D0294;
extern s32 D_800D9570;
extern S_80060E30_sp D_800DA6F0;
extern S_80060E30_sp D_800DA790;
extern S_80060E30_sp D_800DA7E0;

void func_80060E30(void) {
    S_80060E30_sp sp;
    s32 sp5C;

    if (D_800D0288 != 0) {
        if (D_80000300 == 1) {
            sp = D_800DA6F0;
            func_80060D10(sp.f0, sp.f4, sp.f8, sp.fC);
        }
        if (D_80000300 == 2) {
            sp = D_800DA790;
            func_80060D10(sp.f0, sp.f4, sp.f8, sp.fC);
        }
        if (D_80000300 == 0) {
            sp = D_800DA7E0;
            func_80060D10(sp.f0, sp.f4, sp.f8, sp.fC);
        }
        if (D_80000300 == 1) {
            osViSetMode(&D_800D9570 + 0x28);
        }
        if (D_80000300 == 2) {
            osViSetMode(&D_800D9570 + 0x258);
        }
        sp5C = func_800B6A90(0x80401);
        if (D_80000300 == 1) {
            M2C_FIELD(&D_800D9570, s32 *, 0xA8) = D_800D028C;
            M2C_FIELD(&D_800D9570, s32 *, 0xC0) = D_800D0284;
            M2C_FIELD(&D_800D9570, s32 *, 0xC8) = D_800D0294;
            M2C_FIELD(&D_800D9570, s32 *, 0xCC) = D_800D0280;
        }
        if (D_80000300 == 2) {
            M2C_FIELD(&D_800D9570, s32 *, 0x968) = 0x190;
            M2C_FIELD(&D_800D9570, s32 *, 0x980) = 0x280;
            M2C_FIELD(&D_800D9570, s32 *, 0x988) = 0x320;
            M2C_FIELD(&D_800D9570, s32 *, 0x99C) = 0x320;
            M2C_FIELD(&D_800D9570, s32 *, 0x98C) = 0x50A;
            M2C_FIELD(&D_800D9570, s32 *, 0x9A0) = 0x50A;
        }
        func_800B6A90(sp5C);
        osWritebackDCacheAll();
        osViSetSpecialFeatures(0x42);
        D_800D0288 = 0;
    }
}
