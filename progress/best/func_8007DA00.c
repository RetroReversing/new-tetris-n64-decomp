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

typedef struct { s32 w[3]; } S_words3;

s32 func_800A724C(s32, s32);
void func_800AE6E4(void *, void *);
void func_800AE700(void *, f32);
M2C_UNK func_8007CC14();
M2C_UNK func_8007D510(void *, f32, M2C_UNK, f32, f32, f32);
M2C_UNK func_800A4304(s32, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32, f32);
s32 func_800AD970(s32, void *, s32);
s32 func_800AE220(void *, s32, void *, M2C_UNK, s32, s32, s32);
M2C_UNK func_800B11C4(f32 *, M2C_UNK *);
f32 func_800B7B40(f32);
f32 func_800B81D0(f32);
extern u8 D_800CFEE8;
extern s32 D_800D3040;
extern f32 D_800D3130;
extern S_words3 D_800D3150;
extern f32 D_800D315C;
extern f32 D_800D3160;
extern f32 D_800D3164;
extern f32 D_800D3168;
extern f32 D_800D316C;
extern f32 D_800D3170;
extern f32 D_800D3174;
extern f32 D_800D3178;
extern f32 D_800D317C;
extern f32 D_800D3180;
extern f64 D_800DDFF0;
extern f64 D_800DDFF8;
extern f64 D_800DE000;
extern f64 D_800DE008;
extern f64 D_800DE010;
extern f64 D_800DE018;
extern f64 D_800DE020;
extern f64 D_800DE028;
extern f64 D_800DE030;
extern f64 D_800DE038;
extern u16 D_800E20B0;
extern M2C_UNK D_8011EF30;
extern s32 D_8011FE9C;
extern void *D_8011FEA8;
extern void *D_8011FEAC;
extern M2C_UNK D_801200B0;
extern u8 D_8038AD00;

s32 func_8007DA00(s32 arg0) {
    f32 sp4C;
    f32 sp48;
    f32 sp44;
    S_words3 sp38;

    if (D_800D3040 != 0) {
        sp38 = D_800D3150;
        func_800AE6E4(D_8011FEAC, &sp38);
        func_800AE700(D_8011FEAC, D_800D3180);
        arg0 = func_800AE220(D_8011FEAC, arg0, (u8 *)&D_8038AD00 + ((D_800E20B0 ^ 1) * 0x3A980), 0xFA, 0xFA, 0xFA, 0xC0);
    }
    if ((D_800CFEE8 == 0xD) && (M2C_FIELD(M2C_FIELD(&D_8011EF30, M2C_UNK **, 0x1C), s32 *, 0) & 0x1000) && !(M2C_FIELD(M2C_FIELD(&D_8011EF30, M2C_UNK **, 0x1C), s32 *, 4) & 0x1000)) {
        D_800D3040 ^= 1;
    }
    func_800A4304(D_8011FE9C, 0, 0, 0xC0A00000, 0.0f, 0.0f, 0.0f);
    arg0 = func_800A724C(arg0, D_8011FE9C);
    func_8007D510(D_8011FEA8, (f32) (((f64) D_800D315C * 20.0) + 50.0), 0x40E00000, (f32) (((f64) func_800B7B40(D_800D316C) * D_800DDFF0) + D_800DDFF8), (f32) ((f64) D_800D315C * 120.0), 2.0f);
    sp44 = (f32) ((f64) func_800B81D0(D_800D316C) * 5.0);
    sp48 = (f32) ((f64) func_800B81D0(D_800D3174) * 6.0);
    sp4C = (f32) ((f64) func_800B7B40(D_800D316C) * 5.0);
    func_800B11C4(&D_800D3130, &D_801200B0);
    D_800D3130 = (f32) ((f64) D_800D3130 + D_800DE000);
    if ((f64) D_800D3130 > 1.0) {
        D_800D3130 = (f32) ((f64) D_800D3130 - 1.0);
    }
    M2C_FIELD(D_8011FEA8, f32 *, 0xD8) = (f32) D_800D3178;
    M2C_FIELD(D_8011FEA8, f32 *, 0xE8) = (f32) ((f64) D_800D3178 + 1.5);
    D_800D315C = (D_800D3160) + (D_800D315C);
    arg0 = func_800AD970(arg0, D_8011FEA8, D_8011FE9C);
    if ((D_800D315C >= 1.0f) || (D_800D315C < -1.0f)) {
        D_800D315C -= D_800D3160;
        D_800D3160 = (f32) ((f64) D_800D3160 * -1.0);
    }
    D_800D3164 = D_800D3164 + D_800D3168;
    if ((D_800DE008 < (f64) D_800D3164) || ((f64) D_800D3164 < D_800DE010)) {
        D_800D3164 -= D_800D3168;
        D_800D3168 = (f32) ((f64) D_800D3168 * -1.0);
    }
    D_800D316C = D_800D316C + D_800D3170;
    if (D_800DE018 < (f64) D_800D316C) {
        D_800D316C = (f32) ((f64) D_800D316C - D_800DE020);
    }
    D_800D3174 = (f32) ((f64) D_800D3174 + D_800DE028);
    if (D_800DE030 < (f64) D_800D3174) {
        D_800D3174 = (f32) ((f64) D_800D3174 - D_800DE038);
    }
    D_800D3178 = D_800D3178 + D_800D317C;
    if ((f64) D_800D3178 > 1.0) {
        D_800D3178 = (f32) ((f64) D_800D3178 - 1.0);
    }
    func_8007CC14();
    return arg0;
}
