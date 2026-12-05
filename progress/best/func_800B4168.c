/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

extern int D_8012CECC;
extern signed char D_8012CE90;
extern signed char D_8012CE93;
extern signed char D_8012CE92;
extern signed char D_8012CE91;
extern signed char D_8012CEA0;

void func_800B4168(s8 arg0, u8 *arg1) {
    s8 sp8;
    s8 sp9;
    s8 spA;
    s8 spB;
    s32 sp10;
    char *var_a2;
    char *var_a1;
    u8 temp_t1;
    void *temp_v0;

    var_a1 = arg1;
    D_8012CECC = 1;
    sp8 = 0xA;
    sp9 = 1;
    spA = 5;
    spB = arg0;
    var_a2 = &sp8;
    do {
        temp_t1 = *(u8 *)var_a1;
        var_a2 += 1;
        var_a1 += 1;
        M2C_FIELD(var_a2, u8 *, 3) = temp_t1;
    } while ((u32) var_a2 < (u32) &sp10);
    D_8012CE90 = 0;
    D_8012CE93 = 0;
    D_8012CE92 = 0;
    D_8012CE91 = 0;
    temp_v0 = D_8012CE91 + 0xF;
    M2C_FIELD(temp_v0, s32 *, -0xC) = M2C_UNALIGNED32(M2C_FIELD(&sp8, s32 *, 0));
    M2C_FIELD(temp_v0, s32 *, -8) = M2C_UNALIGNED32(M2C_FIELD(&sp8, s32 *, 4));
    D_8012CEA0 = 0xFE;
    M2C_FIELD(temp_v0, s32 *, -4) = M2C_UNALIGNED32(M2C_FIELD(&sp8, s32 *, 8));
}
