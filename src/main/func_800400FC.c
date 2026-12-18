#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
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

s32 func_8003F7AC(s8 *, s32, u8, u8);
void func_800406B0(u8, s8 *, s8 *);
s32 func_800408B0(u8, u8, u8);
s32 func_8004172C(s8, s8, s8);
s32 func_80041810(u8, u8, u8);
extern s32 D_800D0110[];
extern u8 *D_8011FB70;

struct __record_0_4 { struct { char b[0x4]; } a[1]; };
s32 func_800400FC(s8 *arg0, u8 arg1) {
    register u8 var_s0;
    register u8 temp_s1;
    register u8 temp_s2;
    register u8 temp_s3;
    register u8 temp_s4;
    register u8 *temp_s5;
    u8 sp33;
    u8 sp32;

    temp_s5 = (s8 *)&((struct __record_0_4 *)(arg0))->a[*arg0];
    temp_s1 = M2C_FIELD(temp_s5, u8 *, 1);
    temp_s2 = M2C_FIELD(temp_s5, u8 *, 2);
    temp_s3 = M2C_FIELD(temp_s5, u8 *, 3);
    M2C_FIELD(D_8011FB70, u8 *, 0x11) = temp_s1;
    M2C_FIELD(D_8011FB70, u8 *, 0x12) = temp_s2;
    M2C_FIELD(D_8011FB70, u8 *, 0xA) = temp_s3;
    temp_s5 = temp_s5 + 1;
    if (func_80041810(temp_s1, temp_s2, temp_s3) == 0) {
        return 0;
    }
    temp_s4 = *(u8 *)((s8 *) D_800D0110[M2C_FIELD(D_8011FB70, u8 *, 0x13)] + 0x1E);
    do {
        var_s0 = func_8004172C(0, -1, 0);
    } while (var_s0 != 0);
    if (func_800408B0(M2C_FIELD(D_8011FB70, s8 *, 0x12), temp_s3, M2C_FIELD(D_8011FB70, u8 *, 0x13)) == 0) {
        if (func_8003F7AC(arg0, 0, temp_s4, arg1) != 0) {
            return 1;
        }
        return 0;
    }
    M2C_FIELD(temp_s5, s8 *, 3) = 6;
    *arg0 += 1;
    temp_s5 = (s8 *)&((struct __record_0_4 *)(arg0))->a[*arg0];
    M2C_FIELD(temp_s5, u8 *, 1) = temp_s1;
    temp_s5 = temp_s5 + 1;
    M2C_FIELD(temp_s5, s8 *, 1) = M2C_FIELD(D_8011FB70, s8 *, 0x12);
    M2C_FIELD(temp_s5, u8 *, 2) = temp_s3;
    if (M2C_FIELD(D_8011FB70, s8 *, 0x11) < 5) {
        M2C_FIELD(temp_s5, s8 *, 3) = 2;
        do {
            var_s0 = func_8004172C(1, 0, 0);
            if (var_s0 != 0) {
                if (M2C_FIELD(D_8011FB70, s8 *, 0x11) < 5) {
                    continue;
                }
            }
            break;
        } while (1);
        if (M2C_FIELD(D_8011FB70, s8 *, 0x11) != 5) {
            return 0;
        }
    } else {
        if (M2C_FIELD(D_8011FB70, s8 *, 0x11) >= 6) {
            M2C_FIELD(temp_s5, s8 *, 3) = 1;
            do {
                var_s0 = func_8004172C(-1, 0, 0);
                if (var_s0 != 0) {
                    if (M2C_FIELD(D_8011FB70, s8 *, 0x11) >= 6) {
                        continue;
                    }
                }
                break;
            } while (1);
            if (M2C_FIELD(D_8011FB70, s8 *, 0x11) != 5) {
                return 0;
            }
        }
    }
    func_800406B0(temp_s4, (s8 *) &sp33, (s8 *) &sp32);
    if ((sp33 != 0) || (sp32 != 0)) {
        *arg0 += 1;
        temp_s5 = (s8 *)&((struct __record_0_4 *)(arg0))->a[*arg0];
        M2C_FIELD(temp_s5, s8 *, 1) = M2C_FIELD(D_8011FB70, s8 *, 0x11);
        temp_s5 = temp_s5 + 1;
        M2C_FIELD(temp_s5, s8 *, 1) = M2C_FIELD(D_8011FB70, s8 *, 0x12);
        M2C_FIELD(temp_s5, u8 *, 2) = temp_s3;
        if ((s32) sp33 <= (s32) sp32) {
            M2C_FIELD(temp_s5, s8 *, 3) = 3;
            do {
                var_s0 = func_8004172C(0, 0, 1);
                if (var_s0 != 0) {
                    if (M2C_FIELD(D_8011FB70, u8 *, 0xA) != temp_s4) {
                        continue;
                    }
                }
                break;
            } while (1);
            if (M2C_FIELD(D_8011FB70, u8 *, 0xA) != temp_s4) {
                return 0;
            }
        } else {
            M2C_FIELD(temp_s5, s8 *, 3) = 4;
            do {
                var_s0 = func_8004172C(0, 0, -1);
                if (var_s0 != 0) {
                    if (M2C_FIELD(D_8011FB70, u8 *, 0xA) != temp_s4) {
                        continue;
                    }
                }
                break;
            } while (1);
            if (M2C_FIELD(D_8011FB70, u8 *, 0xA) != temp_s4) {
                return 0;
            }
        }
    }
    return 1;
}

