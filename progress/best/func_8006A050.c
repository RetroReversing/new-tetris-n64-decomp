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

void func_8006E64C(s32, s32); /* matched callee */
void func_80070860(void *, void *, int); /* matched callee */
void func_80071100(s16 *, s16 *); /* matched callee */
void func_80083560(u8 *, void *); /* matched callee */
void * func_8008A5C8(s32, s32, u8); /* matched callee */
M2C_UNK func_8006B050(void *, s32, s32);            /* extern */
M2C_UNK func_8006D450(s32, void *);                 /* extern */
extern M2C_UNK D_800CFFE4;
extern M2C_UNK D_800CFFF0;
extern M2C_UNK D_800D3A90;
extern u8 *D_8011FBA0;
extern s32 D_8011FBD0;
extern void *D_8011FC10;
extern M2C_UNK D_801235B0;

void *func_8006A050(s32 arg0, s32 arg1, u8 arg2) {
    register u8 *var_s0;
    register s32 var_s1;
    register s32 var_s2;
    register s32 var_s3;
    register u8 temp_s4;
    register s32 temp_s6;
    register void **var_s7;
    M2C_UNK sp78;
    s16 sp70;
    s16 sp6C;
    s16 sp6A;
    s16 sp68;
    s32 sp4C;
    s32 sp48;
    s32 sp44;
    s32 sp40;
    s32 sp3C;
    s32 temp_t2;
    s32 temp_t9;
    s8 temp_t4;
    s8 temp_t5;
    u8 temp_t7;
    u8 *temp_s7;

    var_s0 = D_8011FBA0;
    var_s1 = 0;
    if (M2C_FIELD(var_s0, u8 *, 4) != 0) {
        var_s0 += 4;
        if (var_s1 < 0x2C) {
            do {
                var_s0 += 0x12;
                if (M2C_FIELD(var_s0, u8 *, -1) == 0) break;
                var_s1 += 1;
            } while (var_s1 < 0x2C);
        }
    }
    if (var_s1 == 0x2C) {
        func_80083560("Multisquares:", "Out of multisquares");
    }
    M2C_FIELD(var_s0, u8 *, 0) = arg2;
    sp3C = (s32) arg2;
    if (arg2 != 1) {
        if (arg2 == 2) {
            M2C_FIELD(&sp78, s32 *, 0) = (s32) M2C_FIELD(&D_800CFFF0, s32 *, 0);
            M2C_FIELD(&sp78, s32 *, 8) = (s32) M2C_FIELD(&D_800CFFF0, s32 *, 8);
            M2C_FIELD(&sp78, s32 *, 4) = (s32) M2C_FIELD(&D_800CFFF0, s32 *, 4);
        }
    } else {
        M2C_FIELD(&sp78, s32 *, 0) = (s32) M2C_FIELD(&D_800CFFE4, s32 *, 0);
        M2C_FIELD(&sp78, s32 *, 8) = (s32) M2C_FIELD(&D_800CFFE4, s32 *, 8);
        M2C_FIELD(&sp78, s32 *, 4) = (s32) M2C_FIELD(&D_800CFFE4, s32 *, 4);
    }
    sp68 = (arg0 << 8) - 0x80;
    sp6A = (arg1 << 8) - 0x80;
    sp6C = 0;
    func_80071100(&sp70, &sp68);
    func_8006B050(var_s0 + 4, M2C_FIELD(&sp70, s32 *, 0), (s32) M2C_FIELD(D_8011FC10, u16 *, 2) >> 8);
    temp_s4 = M2C_FIELD(var_s0, u8 *, 2);
    var_s3 = arg1;
    if (var_s3 < (arg1 + 4)) {
        do {
            var_s2 = arg0;
            if (var_s2 < (arg0 + 4)) {
                __repair_rows: {
      register void *temp_s5;
                    temp_s5 = M2C_FIELD((D_8011FBD0 + ((var_s2 + (var_s3 * 0xA)) * 4)), M2C_UNK **, 4);
                    M2C_FIELD(temp_s5, u8 *, 3) = temp_s4;
                    M2C_FIELD(M2C_FIELD(temp_s5, M2C_UNK **, 0xC), s16 *, 0x4A) = (s16) ((s32) (0xFF - M2C_FIELD(M2C_FIELD(temp_s5, M2C_UNK **, 0xC), s16 *, 0x48)) / 16);
                    func_80070860(M2C_FIELD(temp_s5, M2C_UNK **, 0xC) + 0x28, &sp78, 0x10);
                    var_s2 += 1;
                }
if (var_s2 < (arg0 + 4)) goto __repair_rows;
            }
            var_s3 += 1;
        } while (var_s3 < (arg1 + 4));
    }
    temp_s7 = D_8011FBD0 + ((arg0 + (arg1 * 0xA)) * 4);
    temp_s6 = M2C_FIELD(temp_s7, s32 *, 4);
    var_s7 = temp_s7 + 4;
    sp48 = 4;
    do {
        sp4C = 4;
loop_16:
        func_8006D450(temp_s6, *var_s7);
        temp_t4 = M2C_FIELD(*var_s7, s8 *, 9);
        sp44 = (s32) temp_t4;
        temp_t5 = M2C_FIELD(*var_s7, s8 *, 0xA);
        sp40 = (s32) temp_t5;
        func_8006E64C((s32) temp_t4, (s32) temp_t5);
        var_s7 += 4;
        temp_t9 = sp4C - 1;
        sp4C = temp_t9;
        temp_t9 = sp4C;
        if (temp_t9 > 0) {
            goto loop_16;
        }
        var_s7 += 0x18;
        temp_t2 = sp48 - 1;
        sp48 = temp_t2;
    } while (temp_t2 > 0);
    M2C_FIELD(var_s0, s8 *, 1) = 0x10;
    M2C_FIELD(D_8011FBA0, u8 *, 3) = (u8) (M2C_FIELD(D_8011FBA0, u8 *, 3) + 1);
    if (arg2 == 1) {
        func_8008A5C8((s32) &D_801235B0, (s32) &D_800D3A90, 3U);
    } else if (arg2 == 2) {
        func_8008A5C8((s32) &D_801235B0, (s32) &D_800D3A90, 3U);
        func_8008A5C8((s32) &D_801235B0, (s32) &D_800D3A90, 4U);
    }
    return var_s0;
}
