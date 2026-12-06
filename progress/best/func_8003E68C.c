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

s32 func_8003F300();
s32 func_8003F4F4();
s32 func_800413C0();
s32 func_8004191C();
s32 func_8004199C();
s32 func_80041B48();
s32 func_80067DD8();
extern char D_800C55B0[];
extern s32 D_800E1F30;
extern void *D_8011FB70;
extern s32 D_8011FB80;

s32 func_8003E68C(void *arg0, u8 arg1, u8 arg2, u8 arg3, s16 *arg4, u8 arg5) {
    u8 sp[1];
    s32 sp57 ;
    s32 sp56 ;
    s32 sp55 ;
    s32 sp54 ;
    s32 sp44;
    s32 temp_t1;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s0_5;
    s32 var_s0_6;
    s32 var_s4;
    s32 var_s5;
    s32 var_s5_2;
    s32 var_s5_3;
    s32 var_s5_4;
    s32 temp_s1 ;
    s32 temp_t0 ;
    s32 var_s2 ;
    s32 var_s3 ;
    void *temp_s6;
    void *temp_t3;

    if (arg2 != 3) {
        return 1;
    }
    var_s0 = 0;
    if (0 < 4) {
        do {
            temp_t3 = sp + var_s0;
            temp_t0 = (*(u8 *)((s8 *)(D_8011FB80 + (var_s0 * 0xA28)) + 0x78));
            var_s0 = (var_s0 + 1) & 0xFF;
            (*(s8 *)((s8 *)temp_t3 + 0x58)) = (s8) (1 << temp_t0);
        } while (var_s0 < 4);
    }
    var_s2 = 0;
    temp_s1 = (*(u8 *)((s8 *)D_8011FB70 + 0x13));
    if (0 < 7) {
loop_5:
        var_s0_2 = 0;
        if (0 < 5) {
loop_6:
            if (*(D_800C55B0 + var_s0_2) != (arg3 | var_s2)) {
                var_s0_2 = (var_s0_2 + 1) & 0xFF;
                if (var_s0_2 < 5) {
                    goto loop_6;
                }
            }
        }
        if (var_s0_2 == 5) {
            var_s0_2 = 0;
            if (0 < 0x13) {
loop_10:
                if (!(*(D_800C55B0 + var_s0_2) & (arg3 | var_s2))) {
                    var_s0_2 = (var_s0_2 + 1) & 0xFF;
                    if (var_s0_2 < 0x13) {
                        goto loop_10;
                    }
                }
            }
        }
        if (var_s0_2 != 0x13) {
            func_80067DD8(var_s2);
            var_s3 = (*(u8 *)((s8 *)arg0 + 0));
            if ((s32) var_s3 < ((*(u8 *)((s8 *)arg0 + 0)) + 4)) {
loop_14:
                var_s4 = 0;
                if (0 < 4) {
loop_15:
                    sp57 = (*(u8 *)((s8 *)arg0 + 1)) + 3;
                    if ((func_8004199C((s32) var_s3, &sp57, var_s4, arg5) != 0) && ((s32) sp57 >= (s32) (*(u8 *)((s8 *)arg0 + 1)))) {
loop_17:
                        func_800413C0((s32) var_s3, sp57, var_s4, 8);
                        if ((func_80041B48((*(u8 *)((s8 *)arg0 + 0)), (*(u8 *)((s8 *)arg0 + 1)), &sp56, &sp55, &sp54) != 0) && (sp56 == arg1) && (arg2 != sp55) && (arg3 != sp54)) {
                            var_s5 = 0;
                            if (0 < 4) {
                                do {
                                    var_s0_3 = 0;
                                    if (0 < 4) {
                                        do {
                                            temp_t1 = var_s0_3 * 4;
                                            var_s0_3 = (var_s0_3 + 1) & 0xFF;
                                            (*(s8 *)((s8 *)(sp + (temp_t1 + var_s5)) + 0x44)) = 0;
                                        } while (var_s0_3 < 4);
                                    }
                                    var_s5 = (var_s5 + 1) & 0xFF;
                                } while (var_s5 < 4);
                            }
                            if ((func_8003F300(&sp44, ((*(u8 *)((s8 *)arg0 + 0))), ((*(u8 *)((s8 *)arg0 + 1))), ((*(u8 *)((s8 *)arg0 + 0))), (s32) ((*(u8 *)((s8 *)arg0 + 1)))) % 4) == 0) {
                                var_s5_2 = 0;
                                if (0 < 4) {
                                    do {
                                        var_s0_4 = 0;
                                        if (0 < 4) {
                                            do {
                                                temp_s6 = D_800E1F30 + ((var_s0_4 + (*(u8 *)((s8 *)arg0 + 0)) + ((var_s5_2 + (*(u8 *)((s8 *)arg0 + 1))) * 0xA)) * 3);
                                                if ((*(u8 *)((s8 *)temp_s6 + 0)) == 7) {
                                                    (*(s8 *)((s8 *)(sp + ((var_s0_4 * 4) + var_s5_2)) + 0x44)) = -1;
                                                } else {
                                                    (*(u8 *)((s8 *)(sp + ((var_s0_4 * 4) + var_s5_2)) + 0x44)) = (u8) (*(u8 *)((s8 *)temp_s6 + 1));
                                                }
                                                var_s0_4 = (var_s0_4 + 1) & 0xFF;
                                            } while (var_s0_4 < 4);
                                        }
                                        var_s5_2 = (var_s5_2 + 1) & 0xFF;
                                    } while (var_s5_2 < 4);
                                }
                                if (sp56 == 0) {
                                    var_s0_5 = 0;
                                    if (0 < 5) {
loop_35:
                                        if ((func_8003F4F4(&sp44, 0, sp54, var_s0_5) != 0) && (func_8003E68C(arg0, sp56, sp55, sp54, arg4, (s32) arg5) != 0)) {
                                            var_s5_3 = 0;
                                            if (0 < 4) {
loop_38:
                                                if ((*(u8 *)((s8 *)(sp + var_s5_3) + 0x58)) == var_s2) {
                                                    *arg4 += 0x14;
                                                } else {
                                                    var_s5_3 = (var_s5_3 + 1) & 0xFF;
                                                    if (var_s5_3 < 4) {
                                                        goto loop_38;
                                                    }
                                                }
                                            }
                                            func_800413C0((s32) var_s3, sp57, var_s4, 7);
                                            func_80067DD8(temp_s1);
                                            return 1;
                                        }
                                        var_s0_5 = (var_s0_5 + 1) & 0xFF;
                                        if (var_s0_5 >= 5) {
                                            goto block_43;
                                        }
                                        goto loop_35;
                                    }
                                }
block_43:
                                var_s0_6 = 0;
                                if (0 < 0x13) {
loop_44:
                                    if ((func_8003F4F4(&sp44, 1, sp54, var_s0_6) != 0) && (func_8003E68C(arg0, sp56, sp55, sp54, arg4, (s32) arg5) != 0)) {
                                        var_s5_4 = 0;
                                        if (0 < 4) {
loop_47:
                                            if ((*(u8 *)((s8 *)(sp + var_s5_4) + 0x58)) == var_s2) {
                                                *arg4 += 0x14;
                                            } else {
                                                var_s5_4 = (var_s5_4 + 1) & 0xFF;
                                                if (var_s5_4 < 4) {
                                                    goto loop_47;
                                                }
                                            }
                                        }
                                        func_800413C0((s32) var_s3, sp57, var_s4, 7);
                                        func_80067DD8(temp_s1);
                                        return 1;
                                    }
                                    var_s0_6 = (var_s0_6 + 1) & 0xFF;
                                    if (var_s0_6 >= 0x13) {
                                        goto block_52;
                                    }
                                    goto loop_44;
                                }
                                goto block_52;
                            }
                            goto block_52;
                        }
block_52:
                        func_800413C0((s32) var_s3, sp57, var_s4, 7);
                        if ((sp57 == 0) || (func_8004191C((s32) var_s3, sp57) != 0) || (sp57 -= 1, (func_8004199C((s32) var_s3, &sp57, var_s4, arg5) == 0)) || ((s32) sp57 < (s32) (*(u8 *)((s8 *)arg0 + 1)))) {
                            goto block_56;
                        }
                        goto loop_17;
                    }
block_56:
                    var_s4 = (var_s4 + 1) & 0xFF;
                    if (var_s4 >= 4) {
                        goto block_57;
                    }
                    goto loop_15;
                }
block_57:
                var_s3 = (var_s3 + 1) & 0xFF;
                if ((s32) var_s3 >= ((*(u8 *)((s8 *)arg0 + 0)) + 4)) {
                    goto block_58;
                }
                goto loop_14;
            }
        }
block_58:
        var_s2 = (var_s2 + 1) & 0xFF;
        if ((s32) var_s2 >= 7) {
            goto block_59;
        }
        goto loop_5;
    }
block_59:
    *arg4 = 0;
    func_80067DD8(temp_s1);
    return 0;
}
