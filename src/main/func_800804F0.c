#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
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

void func_80075760(void *, u8); /* matched callee */
void func_80075830(s32); /* matched callee */
M2C_UNK func_8004A34C();                            /* extern */
M2C_UNK func_800746C0(M2C_UNK *, void *, M2C_UNK);  /* extern */
M2C_UNK func_80075480(void *, M2C_UNK **, void **);    /* extern */
M2C_UNK func_800757BC(void *, void *, M2C_UNK, M2C_UNK); /* extern */
void *func_8007E03C(M2C_UNK);                       /* extern */
M2C_UNK func_8007E328(void *);                      /* extern */
extern M2C_UNK D_273A00;

void func_800804F0(u8 *arg0) {
    void *sp4C;
    register s32 var_s0;
    register s32 var_s1;
    register u8 *var_s2;
    register u8 *var_s3;
    s16 sp3A;
    s8 sp39;
    s8 sp38;
    void *sp34;
    s16 sp32;
    s8 sp31;
    s8 sp30;
    void *sp2C;

    sp4C = func_8007E03C(0x7530);
    M2C_FIELD(arg0, M2C_UNK **, 8) = func_8007E03C(0xEA60);
    M2C_FIELD(arg0, M2C_UNK **, 0) = func_8007E03C(0x7530);
    M2C_FIELD(arg0, M2C_UNK **, 4) = func_8007E03C(0x300);
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = func_8007E03C(0x4000);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = func_8007E03C(0x300);
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = func_8007E03C(0xEA68);
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = func_8007E03C(0xEA68);
    func_8004A34C();
    func_800746C0(&D_273A00, M2C_FIELD(arg0, M2C_UNK **, 0), 0x43);
    func_800746C0(&D_273A00, M2C_FIELD(arg0, M2C_UNK **, 4), 0x44);
    func_800746C0(&D_273A00, sp4C, 0x45);
    func_800746C0(&D_273A00, M2C_FIELD(arg0, M2C_UNK **, 0xC), 0x46);
    func_800746C0(&D_273A00, M2C_FIELD(arg0, M2C_UNK **, 0x10), 0x47);
    var_s3 = sp4C;
    var_s2 = M2C_FIELD(arg0, M2C_UNK **, 8);
    for (var_s1 = 0; var_s1 < 0x95; var_s1++) {
        for (var_s0 = 0; var_s0 < 0xC7; var_s0++) {
            M2C_FIELD(var_s2, s8 *, 0) = (s8) (M2C_FIELD(var_s3, u8 *, 0) - M2C_FIELD(var_s3, u8 *, 0xC8));
            M2C_FIELD(var_s2, s8 *, 1) = (s8) (M2C_FIELD(var_s3, u8 *, 0) - M2C_FIELD(var_s3, u8 *, 1));
            var_s2 += 2;
            var_s3 += 1;
        }
        M2C_FIELD(var_s2, s8 *, 0) = 0;
        M2C_FIELD(var_s2, s8 *, 1) = 0;
        var_s2 += 2;
        var_s3 += 1;
    }
    func_8007E328(sp4C);
    sp38 = 0;
    sp3A = 0x100;
    sp34 = M2C_FIELD(arg0, M2C_UNK **, 4);
    sp30 = 0;
    sp32 = 0x100;
    sp2C = M2C_FIELD(arg0, M2C_UNK **, 0x10);
    M2C_FIELD(arg0, s8 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x2D) = 2;
    func_80075480(arg0 + 0x24, &sp34, &sp2C);
    func_80075830((s32) (arg0 + 0x1C));
    func_80075760(arg0 + 0x1C, 1U);
    func_800757BC(arg0 + 0x1C, M2C_FIELD(arg0, M2C_UNK **, 0xC), 0x80, 0x80);
    M2C_FIELD(arg0, s16 *, 0x7C) = 0;
    M2C_FIELD(arg0, s16 *, 0x7E) = 0;
    M2C_FIELD(arg0, s16 *, 0x80) = 0;
}

