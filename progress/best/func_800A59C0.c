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

void func_800A5660(void *); /* matched callee */
void func_800A56E4(f32 *, f32 *); /* matched callee */
void func_800AF558(void *, void *, void *); /* matched callee */
M2C_UNK func_800A57A4(f32 *, f32 *);                /* extern */
M2C_UNK func_800A57FC(u16 *, f32 *);                /* extern */
M2C_UNK func_800AE880();         /* extern */
M2C_UNK func_800AF0C4(f32 *, f32 *, f32 *);         /* extern */
M2C_UNK guMtxF2L(f32 *, s32);                       /* extern */
M2C_UNK guPerspectiveF(M2C_UNK, M2C_UNK, f32 *, void *, s32, s32, f32, f32, f32); /* extern */

void func_800A59C0(u8 *arg0, void *arg1) {
    void *sp220;
    f32 sp1E0;
    f32 sp1A0;
    f32 sp160;
    f32 sp120;
    f32 spE0;
    f32 spA0;
    M2C_UNK sp54;
    void *sp50;
    f32 *var_s0;
    f32 var_fv0;
    f32 var_fv1;
    s32 temp_t1;
    s32 temp_v0;
    s32 temp_v0_5;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s3;
    u16 *var_s1;
    void *temp_a1;
    u8 *temp_s0;
    u8 *temp_t2;
    u8 *temp_t9;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;

    sp220 = M2C_FIELD(arg0, s32 *, 8) + 0x10;
    M2C_MEMCPY_ALIGNED(&sp1E0, arg1, 0x3C);
    M2C_FIELD(&sp1E0, s32 *, 0x3C) = (s32) M2C_FIELD(arg1, s32 *, 0x3C);
    func_800A57A4(&sp1E0, &sp1E0);
    var_s1 = M2C_FIELD(sp220, u16 **, 0x18);
    var_s3 = M2C_FIELD(sp220, s32 *, 0);
    if (M2C_FIELD(sp220, M2C_UNK **, 0x24) != NULL) {
        temp_v0 = M2C_FIELD(arg0, s32 *, 0);
        if (!(temp_v0 & 0x40)) {
            if (temp_v0 & 8) {
                if (temp_v0 & 0x10) {
                    var_s0 = arg0 + 0x4C;
                    func_800A57A4(var_s0, &spE0);
                } else {
                    func_800A5660(var_s1);
                    var_s0 = arg0 + 0x4C;
                    func_800A57A4(var_s0, &sp1A0);
                    func_800AF0C4(&spE0, &sp160, &sp1A0);
                }
            } else {
                if (temp_v0 & 0x10) {
                    func_800A5660(var_s1);
                } else {
                    func_800A5660(var_s1);
                    func_800AF0C4(&spE0, &sp1E0, &sp160);
                }
                var_s0 = arg0 + 0x4C;
            }
            func_800A56E4(&spE0, M2C_FIELD(var_s1, M2C_UNK **, 0xC) + 0xC0);
            temp_t9 = M2C_FIELD(var_s1, M2C_UNK **, 0xC);
            M2C_MEMCPY_ALIGNED(&sp54, temp_t9 + 0xC0, 0x3C);
            M2C_FIELD(&sp54, s32 *, 0x3C) = (s32) M2C_FIELD((temp_t9 + 0x3C), s32 *, 0xC0);
            temp_t2 = M2C_FIELD(var_s1, M2C_UNK **, 0xC);
            M2C_MEMCPY_ALIGNED(temp_t2 + 0x80, &sp54, 0x3C);
            M2C_FIELD((temp_t2 + 0x3C), s32 *, 0x80) = (s32) M2C_FIELD(&sp54, s32 *, 0x3C);
            M2C_MEMCPY_ALIGNED(var_s0, &sp54, 0x40);
            func_800AE880(M2C_FIELD(var_s1, M2C_UNK **, 0xC) + 0xC0, arg0 + 0x8C);
            temp_v0_2 = M2C_FIELD(var_s1, M2C_UNK **, 0xC);
            temp_a1 = arg0 + 0xCC;
            M2C_FIELD(temp_v0_2, f32 *, 0xB0) = (f32) (M2C_FIELD(temp_v0_2, f32 *, 0xB0) * 16.0f);
            temp_v0_3 = M2C_FIELD(var_s1, M2C_UNK **, 0xC);
            M2C_FIELD(temp_v0_3, f32 *, 0xB4) = (f32) (M2C_FIELD(temp_v0_3, f32 *, 0xB4) * 16.0f);
            temp_v0_4 = M2C_FIELD(var_s1, M2C_UNK **, 0xC);
            M2C_FIELD(temp_v0_4, f32 *, 0xB8) = (f32) (M2C_FIELD(temp_v0_4, f32 *, 0xB8) * 16.0f);
            sp50 = temp_a1;
            func_800AE880(0x41800000, M2C_FIELD(var_s1, M2C_UNK **, 0xC) + 0x80, temp_a1);
            M2C_FIELD(var_s1, u16 *, 0) |= 2;
            temp_s0 = M2C_FIELD(sp220, M2C_UNK **, 0x24);
            var_fv0 = M2C_FIELD(temp_s0, f32 *, 0x18) * 16.0f;
            if (var_fv0 < 2.0f) {
                var_fv0 = 2.0f;
            }
            if (var_fv0 > 4.0f) {
                var_fv0 = 4.0f;
            }
            var_fv1 = M2C_FIELD(temp_s0, f32 *, 0x1C) * 16.0f;
            if (var_fv1 > 32000.0f) {
                var_fv1 = 32000.0f;
            }
            guPerspectiveF(0x41800000, 0x40000000, &spA0, temp_s0 + (M2C_FIELD(arg0, u8 *, 4) * 2) + 8, M2C_FIELD(temp_s0, s32 *, 0x14), M2C_FIELD(temp_s0, s32 *, 0x24), var_fv0, var_fv1, 2.0f);
            M2C_MEMCPY_ALIGNED(arg0 + 0x10C, &spA0, 0x40);
            func_800AF558(&sp120, &spA0, sp50);
            if (M2C_FIELD(arg0, s32 *, 0) & 0x4000) {
                guMtxF2L(&spA0, M2C_FIELD(temp_s0, s32 *, 0x2C) + (M2C_FIELD(arg0, u8 *, 4) << 6));
            } else {
                guMtxF2L(&sp120, M2C_FIELD(temp_s0, s32 *, 0x2C) + (M2C_FIELD(arg0, u8 *, 4) << 6));
            }
        }
        var_s1 += 0x40;
        var_s3 -= 1;
    }
    temp_v0_5 = M2C_FIELD(sp220, s32 *, 4);
    var_s0_2 = temp_v0_5 - 1;
    if ((temp_v0_5 != 0) && (var_s0_2 != 0)) {
        do {
            if (M2C_FIELD(arg0, s32 *, 0) & 0x20) {
                func_800A5660(var_s1);
            } else {
                func_800A5660(var_s1);
                func_800AF0C4(&sp120, &sp1E0, &sp160);
            }
            func_800A56E4(&sp120, M2C_FIELD(var_s1, s32 *, 0xC) + 0x80);
            temp_t1 = M2C_FIELD(var_s1, s32 *, 0xC);
            M2C_MEMCPY_ALIGNED(temp_t1 + 0xC0, temp_t1 + 0x80, 0x3C);
            var_s0_2 -= 1;
            var_s1 += 0x40;
            M2C_FIELD((temp_t1 + 0x3C), s32 *, 0xC0) = (s32) M2C_FIELD((temp_t1 + 0x3C), s32 *, 0x80);
            var_s3 -= 1;
            M2C_FIELD(var_s1, u16 *, -0x40) = (u16) (M2C_FIELD(var_s1, u16 *, -0x40) | 2);
        } while (var_s0_2 != 0);
    }
    var_s0_3 = var_s3;
    if (var_s3 != 0) {
        __repair_rows: {
            if (*var_s1 & 0x100) {
                func_800A57FC(var_s1, &sp1E0);
            }
            var_s0_3 -= 1;
            var_s1 += 0x40;
        }
if (var_s0_3 != 0) goto __repair_rows;
    }
}
