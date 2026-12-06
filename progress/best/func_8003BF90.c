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

void func_800B3BFC();
s16 __osMotorAccess();
s32 func_8005ED58();
s32 func_800A3300();
s32 func_800B3620();
s32 func_800B46E4();
s32 func_800B4EE0();
s32 func_800B5300();
s32 func_800B5420();
s32 func_800B5800();
s32 func_800B5B30();
s32 func_800B5CF0();
s32 osContGetQuery();
s32 osContGetReadData();
s32 osContStartQuery();
s32 osContStartReadData();
s32 osEepromRead();
s32 osEepromWrite();
s32 osGbpakPower();
s32 osGbpakReadWrite();
s32 osMotorInit();
s32 osPfsAllocateFile();
s32 osPfsDeleteFile();
s32 osPfsFreeBlocks();
s32 osPfsRepairId();
s32 osRecvMesg();
s32 osSendMesg();
extern u8 D_800C5590;
extern u8 D_800C5594;
extern u8 D_800C5598;
extern char D_800DB3BC[];
extern s32 D_800E1F10;
extern char D_800E1F14[];
extern u8 *D_800E1F18;

void func_8003BF90(u8 *arg0) {
    s32 unset_a1;
    s32 unset_a2;
    s32 unset_a3;
    u8 sp[256];
    void *spA4;
    s16 spA2;
    s16 *sp9C;
    s16 *sp98;
    s16 *sp94;
    s16 *sp90;
    s16 *sp8C;
    s16 *sp88;
    u8 sp87;
    u8 *sp7C;
    s32 sp78;
    s32 sp74;
    s32 sp68;
    s32 sp64;
    s32 sp60;
    s32 sp5C;
    s32 sp58;
    s32 sp38;
    u8 sp37;
    s16 temp_s0;
    s16 temp_t6;
    s32 temp_t1;
    s32 temp_t2;
    s32 temp_t3;
    s32 temp_t3_3;
    s32 temp_t4;
    s32 temp_t4_2;
    s32 temp_t5_3;
    s32 temp_t5_4;
    s32 temp_t5_5;
    s32 temp_t5_6;
    s32 temp_t6_2;
    s32 temp_t6_3;
    s32 temp_t6_4;
    s32 temp_t7_3;
    s32 temp_t7_4;
    s32 temp_t8;
    s32 temp_t8_2;
    s32 temp_t8_3;
    s32 temp_t8_4;
    s32 temp_t8_5;
    s32 temp_t9;
    s32 temp_t9_2;
    s32 temp_t9_4;
    s32 temp_t9_5;
    u16 temp_s0_2;
    u16 temp_s0_3;
    u16 temp_t0;
    u16 temp_t2_3;
    u32 temp_t7_5;
    u32 temp_t9_6;
    u8 *temp_t5_2;
    u8 temp_t3_2;
    u8 temp_t5;
    u8 temp_t7_2;
    u8 *temp_t0_2;
    u8 *temp_t2_2;
    void *temp_t7;
    u8 *temp_t9_3;

    spA2 = 0;
    sp9C = NULL;
    sp98 = NULL;
    sp94 = NULL;
    sp90 = NULL;
    sp8C = NULL;
    sp88 = NULL;
    sp87 = 1;
    D_800E1F18 = arg0;
    func_8005ED58(M2C_FIELD(arg0, s32 *, 0x25A8), arg0 + 0x354, arg0 + 0x1B0);
loop_1:
    osRecvMesg(D_800E1F18 + 0x1B0, &sp9C, 1);
    temp_s0 = *sp9C;
    if (temp_s0 == 1) {
        if (sp87 != 0) {
      s16 sp84;
            sp87 = 0;
            if (osContStartReadData(D_800E1F18 + 0x258) == 0) {
                osRecvMesg(D_800E1F18 + 0x258, D_800E1F18 + 0x334, 1);
                sp84 = 0;
                if ((s32) M2C_FIELD(D_800E1F18, u8 *, 0x25AC) > 0) {
                    do {
                        osContGetReadData(D_800E1F18 + 0x2372);
                        temp_t7 = D_800E1F18 + (sp84 * 6) + 0x2372;
                        spA4 = temp_t7;
                        temp_t8 = M2C_FIELD(D_800E1F18, s32 *, 0x2610);
                        if ((temp_t8 + (sp84 * 4)) != 0) {
                            func_800A3300(*(s32 *)(temp_t8 + (sp84 * 4)), temp_t7);
                        }
                        temp_t6 = sp84 + 1;
                        sp84 = temp_t6;
                    } while (temp_t6 < (s32) M2C_FIELD(D_800E1F18, u8 *, 0x25AC));
                }
            }
            if ((osRecvMesg(D_800E1F18 + 0x210, &sp90, 0) == 0) && (M2C_FIELD(sp90, u16 *, 4) == 0)) {
                osContStartQuery(D_800E1F18 + 0x258);
                osRecvMesg(D_800E1F18 + 0x258, NULL, 1);
                osContGetQuery(M2C_FIELD(sp90, s32 *, 8));
                osSendMesg(D_800E1F18 + 0x240, 0, 1);
            }
            if (osRecvMesg(D_800E1F18 + 0x1E0, &sp98, 0) == 0) {
                temp_s0_2 = (u16) M2C_FIELD(sp98, s16 *, 0);
                if (temp_s0_2 != 0) {
                    if (temp_s0_2 != 1) {
                        if (temp_s0_2 != 2) {
                            if (temp_s0_2 == 3) {
                                temp_t3 = M2C_FIELD(sp98, s32 *, 4);
                                M2C_FIELD(sp98, s32 *, 8) = osMotorInit(D_800E1F18 + 0x258, D_800E1F18 + (temp_t3 * 0x68) + 0x238C, temp_t3);
                                temp_t8_2 = M2C_FIELD(sp98, s32 *, 8);
                                if (temp_t8_2 != 0) {
                                    M2C_FIELD(sp98, s32 *, 8) = (s32) (((temp_t8_2 * 0x10) & 0xF0) | 0xF);
                                }
                                osSendMesg(D_800E1F18 + 0x240, 0, 1);
                            }
                        } else {
                            sp74 = M2C_FIELD(sp98, s32 *, 4);
                            sp78 = M2C_FIELD(sp98, s32 *, 8);
                            D_800C5590 = 1;
                            D_800C5598 = 0;
                            D_800C5594 = 0;
                            sp7C = M2C_FIELD(sp98, u8 **, 0xC);
                        }
                    } else {
                        sp84 = __osMotorAccess(D_800E1F18 + (M2C_FIELD(sp98, s32 *, 4) * 0x68) + 0x238C, 1);
                        sp84 = __osMotorAccess(D_800E1F18 + (M2C_FIELD(sp98, s32 *, 4) * 0x68) + 0x238C, 1);
                        D_800C5590 = 1;
                    }
                } else {
                    D_800C5590 = 0;
                    sp84 = __osMotorAccess(D_800E1F18 + (M2C_FIELD(sp98, s32 *, 4) * 0x68) + 0x238C, 0);
                    sp84 = __osMotorAccess(D_800E1F18 + (M2C_FIELD(sp98, s32 *, 4) * 0x68) + 0x238C, 0);
                }
            }
            if (D_800C5590 != 0) {
                if (D_800C5594 == 0) {
                    temp_t5 = D_800C5598 + 1;
                    D_800C5594 = sp7C[D_800C5598];
                    D_800C5598 = temp_t5;
                    if (sp78 != 0) {
                        if (sp78 < (temp_t5 & 0xFF)) {
                            D_800C5598 = 0;
                            D_800C5594 = *sp7C;
                            D_800C5598 = 1;
                        }
                    } else if (D_800C5594 == 0) {
                        if (sp7C[D_800C5598] == 0) {
                            D_800C5590 = 0;
                            __osMotorAccess(D_800E1F18 + (M2C_FIELD(sp98, s32 *, 4) * 0x68) + 0x238C, 0);
                        }
                        D_800C5598 = 0;
                        D_800C5594 = *sp7C;
                        D_800C5598 = 1;
                    }
                    if (D_800C5590 != 0) {
                        if (((s32) D_800C5598 % 2) != 0) {
                            __osMotorAccess(D_800E1F18 + (sp74 * 0x68) + 0x238C, 1);
                            __osMotorAccess(D_800E1F18 + (sp74 * 0x68) + 0x238C, 1);
                        } else {
                            __osMotorAccess(D_800E1F18 + (sp74 * 0x68) + 0x238C, 0);
                            __osMotorAccess(D_800E1F18 + (sp74 * 0x68) + 0x238C, 0);
                        }
                    }
                }
                D_800C5594 -= 1;
            }
            if (osRecvMesg(D_800E1F18 + 0x1C8, &sp94, 0) == 0) {
                temp_s0_3 = (u16) *sp94;
                switch (temp_s0_3)
                {
                  case 1:
                                        sp68 = 0;
                                        if (((s32) D_800E1F10 / 8) > 0) {
                    loop_43:
                                            temp_t5_2 = M2C_FIELD(D_800E1F18, s32 *, 0x25B4) + sp68;
                                            if (*temp_t5_2 == 1) {
                                                *temp_t5_2 = 0;
                                                if (osEepromWrite(D_800E1F18 + 0x258, sp68, M2C_FIELD(D_800E1F18, s32 *, 0x25BC) + (sp68 * 8)) == 0) {
                                                    osRecvMesg(D_800E1F18 + 0x258, &sp94, 1);
                                                    goto block_46;
                                                }
                                            } else {
                    block_46:
                                                temp_t9_2 = sp68 + 1;
                                                sp68 = temp_t9_2;
                                                if (temp_t9_2 < ((s32) D_800E1F10 / 8)) {
                                                    goto loop_43;
                                                }
                                            }
                                        }
                                        M2C_FIELD(D_800E1F18, s8 *, 0x25B9) = 0;
                    break;

                  case 2:
                                            sp68 = 0;
                                            if (((s32) D_800E1F10 / 8) > 0) {
                    loop_49:
                                                if (osEepromRead(D_800E1F18 + 0x258, sp68, M2C_FIELD(D_800E1F18, s32 *, 0x25BC) + (sp68 * 8)) == 0) {
                                                    osRecvMesg(D_800E1F18 + 0x258, &sp94, 1);
                                                    temp_t9 = sp68 + 1;
                                                    sp68 = temp_t9;
                                                    if (temp_t9 < ((s32) D_800E1F10 / 8)) {
                                                        goto loop_49;
                                                    }
                                                }
                                            }
                                            sp68 = 0;
                                            if (D_800E1F10 > 0) {
                                                do {
                                                    *(s32 *)(M2C_FIELD(D_800E1F18, s32 *, 0x25B0) + sp68) = *(s32 *)(M2C_FIELD(D_800E1F18, s32 *, 0x25BC) + sp68);
                                                    temp_t2 = sp68 + 1;
                                                    sp68 = temp_t2;
                                                } while (temp_t2 < D_800E1F10);
                                            }
                                            M2C_FIELD(D_800E1F18, s8 *, 0x25B8) = 0;
                    break;
                }
            }
            if (osRecvMesg(D_800E1F18 + 0x1F8, &sp8C, 0) == 0) {
                temp_t0 = M2C_FIELD(sp8C, u16 *, 8);
                switch (temp_t0) {                  /* switch 1 */
                case 0:                             /* switch 1 */
                    temp_t7_2 = M2C_FIELD(sp8C, u8 *, 0);
                    M2C_FIELD(sp8C, s32 *, 0x10) = func_800B3620(D_800E1F18 + 0x258, D_800E1F18 + (temp_t7_2 * 0x68) + 0x238C, temp_t7_2);
                    temp_t5_3 = M2C_FIELD(sp8C, s32 *, 0x10);
                    if (temp_t5_3 != 0) {
                        M2C_FIELD(sp8C, s32 *, 0x10) = (s32) (((temp_t5_3 * 0x10) & 0xF0) | 0xF);
                    }
                    osSendMesg(D_800E1F18 + 0x240, 0, 1);
                    break;
                case 1:                             /* switch 1 */
                    M2C_FIELD(sp8C, s32 *, 0x10) = func_800B46E4(D_800E1F18 + (M2C_FIELD(sp8C, u8 *, 0) * 0x68) + 0x238C, M2C_FIELD(sp8C, u8 *, 1), 0, M2C_FIELD(sp8C, s32 *, 0xC), M2C_FIELD(sp8C, s32 *, 0x10), M2C_FIELD(sp8C, s32 *, 4));
                    if (M2C_FIELD(sp8C, s32 *, 0x10) == 0) {
                        M2C_FIELD(sp8C, s32 *, 0x10) = sp64;
                    } else {
                        M2C_FIELD(sp8C, s32 *, 0x10) = (s32) (((M2C_FIELD(sp8C, s32 *, 0x10) * 0x10) & 0xF0) | 0xF);
                    }
                    osSendMesg(D_800E1F18 + 0x240, 0, 1);
                    break;
                case 2:                             /* switch 1 */
                    M2C_FIELD(sp8C, s32 *, 0x10) = func_800B46E4(D_800E1F18 + (M2C_FIELD(sp8C, u8 *, 0) * 0x68) + 0x238C, M2C_FIELD(sp8C, u8 *, 1), 1, M2C_FIELD(sp8C, s32 *, 0xC), M2C_FIELD(sp8C, s32 *, 0x10), M2C_FIELD(sp8C, s32 *, 4));
                    if (M2C_FIELD(sp8C, s32 *, 0x10) == 0) {
                        M2C_FIELD(sp8C, s32 *, 0x10) = sp64;
                    } else {
                        M2C_FIELD(sp8C, s32 *, 0x10) = (s32) (((M2C_FIELD(sp8C, s32 *, 0x10) * 0x10) & 0xF0) | 0xF);
                    }
                    osSendMesg(D_800E1F18 + 0x240, 0, 1);
                    break;
                case 3:                             /* switch 1 */
                    temp_t9_3 = M2C_FIELD(sp8C, s32 **, 0x18);
                    M2C_FIELD(sp8C, s32 *, 0x10) = osPfsAllocateFile(D_800E1F18 + (M2C_FIELD(sp8C, u8 *, 0) * 0x68) + 0x238C, M2C_FIELD(temp_t9_3, u16 *, 8), M2C_FIELD(temp_t9_3, s32 *, 4), temp_t9_3 + 0xE, temp_t9_3 + 0xA, M2C_FIELD(temp_t9_3, s32 *, 0), &sp64);
                    if (M2C_FIELD(sp8C, s32 *, 0x10) == 0) {
                        M2C_FIELD(sp8C, s32 *, 0x10) = sp64;
                    } else {
                        M2C_FIELD(sp8C, s32 *, 0x10) = (s32) (((M2C_FIELD(sp8C, s32 *, 0x10) * 0x10) & 0xF0) | 0xF);
                    }
                    osSendMesg(D_800E1F18 + 0x240, 0, 1);
                    break;
                case 4:                             /* switch 1 */
                    temp_t0_2 = M2C_FIELD(sp8C, s32 **, 0x18);
                    M2C_FIELD(sp8C, s32 *, 0x10) = func_800B4EE0(D_800E1F18 + (M2C_FIELD(sp8C, u8 *, 0) * 0x68) + 0x238C, M2C_FIELD(temp_t0_2, u16 *, 8), M2C_FIELD(temp_t0_2, s32 *, 4), temp_t0_2 + 0xE, temp_t0_2 + 0xA, &sp64);
                    if (M2C_FIELD(sp8C, s32 *, 0x10) == 0) {
                        M2C_FIELD(sp8C, s32 *, 0x10) = sp64;
                    } else {
                        M2C_FIELD(sp8C, s32 *, 0x10) = (s32) (((M2C_FIELD(sp8C, s32 *, 0x10) * 0x10) & 0xF0) | 0xF);
                    }
                    osSendMesg(D_800E1F18 + 0x240, 0, 1);
                    break;
                case 5:                             /* switch 1 */
                    temp_t2_2 = M2C_FIELD(sp8C, s32 **, 0x18);
                    M2C_FIELD(sp8C, s32 *, 0x10) = osPfsDeleteFile(D_800E1F18 + (M2C_FIELD(sp8C, u8 *, 0) * 0x68) + 0x238C, M2C_FIELD(temp_t2_2, u16 *, 8), M2C_FIELD(temp_t2_2, s32 *, 4), temp_t2_2 + 0xE, temp_t2_2 + 0xA);
                    if (M2C_FIELD(sp8C, s32 *, 0x10) == 0) {
                        M2C_FIELD(sp8C, s32 *, 0x10) = sp64;
                    } else {
                        M2C_FIELD(sp8C, s32 *, 0x10) = (s32) (((M2C_FIELD(sp8C, s32 *, 0x10) * 0x10) & 0xF0) | 0xF);
                    }
                    osSendMesg(D_800E1F18 + 0x240, 0, 1);
                    break;
                case 6:                             /* switch 1 */
                    M2C_FIELD(sp8C, s32 *, 0x10) = func_800B5300(D_800E1F18 + (M2C_FIELD(sp8C, u8 *, 0) * 0x68) + 0x238C, &sp60, &sp64);
                    if (M2C_FIELD(sp8C, s32 *, 0x10) == 0) {
                        M2C_FIELD(sp8C, s32 *, 0x10) = (s32) (((sp60 << 0x10) & 0xFF00) | (sp64 & 0xFF));
                    } else {
                        M2C_FIELD(sp8C, s32 *, 0x10) = (s32) (((M2C_FIELD(sp8C, s32 *, 0x10) * 0x10) & 0xF0) | 0xF);
                    }
                    osSendMesg(D_800E1F18 + 0x240, 0, 1);
                    break;
                case 7:                             /* switch 1 */
                    M2C_FIELD(sp8C, s32 *, 0x10) = func_800B5420(D_800E1F18 + (M2C_FIELD(sp8C, u8 *, 0) * 0x68) + 0x238C, M2C_FIELD(sp8C, u8 *, 1), M2C_FIELD(sp8C, s32 **, 0x18));
                    if (M2C_FIELD(sp8C, s32 *, 0x10) == 0) {
                        M2C_FIELD(sp8C, s32 *, 0x10) = sp64;
                    } else {
                        M2C_FIELD(sp8C, s32 *, 0x10) = (s32) (((M2C_FIELD(sp8C, s32 *, 0x10) * 0x10) & 0xF0) | 0xF);
                    }
                    osSendMesg(D_800E1F18 + 0x240, 0, 1);
                    break;
                case 8:                             /* switch 1 */
                    M2C_FIELD(sp8C, s32 *, 0x10) = osPfsRepairId(D_800E1F18 + (M2C_FIELD(sp8C, u8 *, 0) * 0x68) + 0x238C);
                    if (M2C_FIELD(sp8C, s32 *, 0x10) == 0) {
                        M2C_FIELD(sp8C, s32 *, 0x10) = sp64;
                    } else {
                        M2C_FIELD(sp8C, s32 *, 0x10) = (s32) (((M2C_FIELD(sp8C, s32 *, 0x10) * 0x10) & 0xF0) | 0xF);
                    }
                    osSendMesg(D_800E1F18 + 0x240, 0, 1);
                    break;
                case 9:                             /* switch 1 */
                    osPfsFreeBlocks(D_800E1F18 + (M2C_FIELD(sp8C, u8 *, 0) * 0x68) + 0x238C, sp8C + 0x10);
                    osSendMesg(D_800E1F18 + 0x240, 0, 1);
                    break;
                }
            }
            if (osRecvMesg(D_800E1F18 + 0x228, &sp88, 0) == 0) {
                temp_t2_3 = (u16) M2C_FIELD(sp88, s16 *, 0);
                switch (temp_t2_3) {                /* switch 2 */
                case 0:                             /* switch 2 */
                    func_800B3BFC((s32) &D_800DB3BC, unset_a1, unset_a2, unset_a3);
                    temp_t3_2 = M2C_FIELD(sp88, u8 *, 2);
                    M2C_FIELD(sp88, s32 *, 4) = func_800B5800(D_800E1F18 + 0x258, D_800E1F18 + (temp_t3_2 * 0x68) + 0x238C, temp_t3_2);
                    temp_t6_2 = M2C_FIELD(sp88, s32 *, 4);
                    if (temp_t6_2 != 0) {
                        M2C_FIELD(sp88, s32 *, 4) = (s32) (((temp_t6_2 * 0x10) & 0xF0) | 0xF);
                    }
                    osSendMesg(D_800E1F18 + 0x240, 0, 1);
                    break;
                case 1:                             /* switch 2 */
                    osGbpakPower(D_800E1F18 + (M2C_FIELD(sp88, u8 *, 2) * 0x68) + 0x238C, 1);
                    M2C_FIELD(sp88, s32 *, 4) = func_800B5B30(D_800E1F18 + (M2C_FIELD(sp88, u8 *, 2) * 0x68) + 0x238C, D_800E1F18 + 0x25C0, sp88 + 0x10);
                    temp_t5_4 = M2C_FIELD(sp88, s32 *, 4);
                    if (temp_t5_4 != 0) {
                        M2C_FIELD(sp88, s32 *, 4) = (s32) (((temp_t5_4 * 0x10) & 0xF0) | 0xF);
                    }
                    osSendMesg(D_800E1F18 + 0x240, 0, 1);
                    break;
                case 2:                             /* switch 2 */
                    osGbpakPower(D_800E1F18 + (M2C_FIELD(sp88, u8 *, 2) * 0x68) + 0x238C, 1);
                    M2C_FIELD(sp88, s32 *, 4) = func_800B5CF0(D_800E1F18 + (M2C_FIELD(sp88, u8 *, 2) * 0x68) + 0x238C, sp88 + 0x10);
                    temp_t8_3 = M2C_FIELD(sp88, s32 *, 4);
                    if (temp_t8_3 != 0) {
                        M2C_FIELD(sp88, s32 *, 4) = (s32) (((temp_t8_3 * 0x10) & 0xF0) | 0xF);
                        osSendMesg(D_800E1F18 + 0x240, 0, 1);
                    } else {
                        sp5C = 0;
                        do {
                            M2C_FIELD((sp + sp5C), s8 *, 0x38) = 1;
                            temp_t3_3 = sp5C + 1;
                            sp5C = temp_t3_3;
                        } while (temp_t3_3 < 0x20);
                        M2C_FIELD(sp88, s32 *, 4) = osGbpakReadWrite(D_800E1F18 + (M2C_FIELD(sp88, u8 *, 2) * 0x68) + 0x238C, 1U, 0x6000, &sp38, 0x20);
                        temp_t1 = M2C_FIELD(sp88, s32 *, 4);
                        if (temp_t1 != 0) {
                            M2C_FIELD(sp88, s32 *, 4) = (s32) (((temp_t1 * 0x10) & 0xF0) | 0xF);
                            osSendMesg(D_800E1F18 + 0x240, 0, 1);
                        } else {
                            sp5C = 0;
                            do {
                                M2C_FIELD((sp + sp5C), s8 *, 0x38) = 0xA;
                                temp_t4 = sp5C + 1;
                                sp5C = temp_t4;
                            } while (temp_t4 < 0x20);
                            M2C_FIELD(&sp38, s8 *, 0x1F) = 0xA;
                            M2C_FIELD(sp88, s32 *, 4) = osGbpakReadWrite(D_800E1F18 + (M2C_FIELD(sp88, u8 *, 2) * 0x68) + 0x238C, 1U, 0, &sp38, 0x20);
                            temp_t4_2 = M2C_FIELD(sp88, s32 *, 4);
                            if (temp_t4_2 != 0) {
                                M2C_FIELD(sp88, s32 *, 4) = (s32) (((temp_t4_2 * 0x10) & 0xF0) | 0xF);
                                osSendMesg(D_800E1F18 + 0x240, 0, 1);
                            } else {
                                *(D_800E1F14 + M2C_FIELD(sp88, u8 *, 2)) = 0xFF;
                                M2C_FIELD(sp88, s32 *, 4) = func_800B5CF0(D_800E1F18 + (M2C_FIELD(sp88, u8 *, 2) * 0x68) + 0x238C, sp88 + 0x10);
                                temp_t9_4 = M2C_FIELD(sp88, s32 *, 4);
                                if (temp_t9_4 != 0) {
                                    M2C_FIELD(sp88, s32 *, 4) = (s32) (((temp_t9_4 * 0x10) & 0xF0) | 0xF);
                                    osSendMesg(D_800E1F18 + 0x240, 0, 1);
                                } else {
                                    osSendMesg(D_800E1F18 + 0x240, 0, 1);
                                }
                            }
                        }
                    }
                    break;
                case 4:                             /* switch 2 */
                    osGbpakPower(D_800E1F18 + (M2C_FIELD(sp88, u8 *, 2) * 0x68) + 0x238C, 1);
                    M2C_FIELD(sp88, s32 *, 4) = func_800B5CF0(D_800E1F18 + (M2C_FIELD(sp88, u8 *, 2) * 0x68) + 0x238C, sp88 + 0x10);
                    temp_t8_4 = M2C_FIELD(sp88, s32 *, 4);
                    if (temp_t8_4 != 0) {
                        M2C_FIELD(sp88, s32 *, 4) = (s32) (((temp_t8_4 * 0x10) & 0xF0) | 0xF);
                        osSendMesg(D_800E1F18 + 0x240, 0, 1);
                    } else {
                        sp5C = 0;
                        do {
                            M2C_FIELD((sp + sp5C), s8 *, 0x38) = 0;
                            temp_t9_5 = sp5C + 1;
                            sp5C = temp_t9_5;
                        } while (temp_t9_5 < 0x20);
                        M2C_FIELD(sp88, s32 *, 4) = osGbpakReadWrite(D_800E1F18 + (M2C_FIELD(sp88, u8 *, 2) * 0x68) + 0x238C, 1U, 0x5000, &sp38, 0x20);
                        temp_t5_5 = M2C_FIELD(sp88, s32 *, 4);
                        if (temp_t5_5 != 0) {
                            M2C_FIELD(sp88, s32 *, 4) = (s32) (((temp_t5_5 * 0x10) & 0xF0) | 0xF);
                            osSendMesg(D_800E1F18 + 0x240, 0, 1);
                        } else {
                            sp5C = 0;
                            do {
                                M2C_FIELD((sp + sp5C), s8 *, 0x38) = 0xA;
                                temp_t7_3 = sp5C + 1;
                                sp5C = temp_t7_3;
                            } while (temp_t7_3 < 0x20);
                            M2C_FIELD(&sp38, s8 *, 0x1F) = 0xA;
                            M2C_FIELD(sp88, s32 *, 4) = osGbpakReadWrite(D_800E1F18 + (M2C_FIELD(sp88, u8 *, 2) * 0x68) + 0x238C, 1U, 0, &sp38, 0x20);
                            temp_t7_4 = M2C_FIELD(sp88, s32 *, 4);
                            if (temp_t7_4 != 0) {
                                M2C_FIELD(sp88, s32 *, 4) = (s32) (((temp_t7_4 * 0x10) & 0xF0) | 0xF);
                                osSendMesg(D_800E1F18 + 0x240, 0, 1);
                            } else {
                                *(D_800E1F14 + M2C_FIELD(sp88, u8 *, 2)) = 0xFF;
                                M2C_FIELD(sp88, s32 *, 4) = func_800B5CF0(D_800E1F18 + (M2C_FIELD(sp88, u8 *, 2) * 0x68) + 0x238C, sp88 + 0x10);
                                temp_t6_3 = M2C_FIELD(sp88, s32 *, 4);
                                if (temp_t6_3 != 0) {
                                    M2C_FIELD(sp88, s32 *, 4) = (s32) (((temp_t6_3 * 0x10) & 0xF0) | 0xF);
                                    osSendMesg(D_800E1F18 + 0x240, 0, 1);
                                } else {
                                    osSendMesg(D_800E1F18 + 0x240, 0, 1);
                                }
                            }
                        }
                    }
                    break;
                case 3:                             /* switch 2 */
                    sp5C = func_800B5CF0(D_800E1F18 + (M2C_FIELD(sp88, u8 *, 2) * 0x68) + 0x238C, sp88 + 0x10);
                    if (sp5C != 0) {
                        M2C_FIELD(sp88, s32 *, 4) = (s32) (((sp5C * 0x10) & 0xF0) | 0xF);
                        osSendMesg(D_800E1F18 + 0x240, 0, 1);
                    } else {
                        temp_t7_5 = (u32) M2C_FIELD(sp88, u32 *, 8) >> 0xD;
                        sp37 = (u8) temp_t7_5;
                        if (*(D_800E1F14 + M2C_FIELD(sp88, u8 *, 2)) != (temp_t7_5 & 0xFF)) {
                            sp5C = 0;
                            do {
                                M2C_FIELD((sp + sp5C), u8 *, 0x38) = sp37;
                                temp_t5_6 = sp5C + 1;
                                sp5C = temp_t5_6;
                            } while (temp_t5_6 < 0x20);
                            sp5C = osGbpakReadWrite(D_800E1F18 + (M2C_FIELD(sp88, u8 *, 2) * 0x68) + 0x238C, 1U, 0x4000, &sp38, 0x20);
                            if (sp5C != 0) {
                                M2C_FIELD(sp88, s32 *, 4) = (s32) (((sp5C * 0x10) & 0xF0) | 0xF);
                                osSendMesg(D_800E1F18 + 0x240, 0, 1);
                            } else {
                                *(D_800E1F14 + M2C_FIELD(sp88, u8 *, 2)) = sp37;
                                goto block_136;
                            }
                        } else {
block_136:
                            M2C_FIELD(sp88, u32 *, 8) &= 0x1FFF;
                            sp58 = M2C_FIELD(sp88, u32 *, 8) + M2C_FIELD(sp88, s32 *, 4);
loop_137:
                            if (sp58 >= 0x2001) {
                                sp58 -= 0x2000;
                                temp_t9_6 = M2C_FIELD(sp88, u32 *, 8);
                                sp5C = osGbpakReadWrite(D_800E1F18 + (M2C_FIELD(sp88, u8 *, 2) * 0x68) + 0x238C, M2C_FIELD(sp88, u8 *, 0x10), temp_t9_6 + 0xA000, M2C_FIELD(sp88, s32 **, 0xC), 0x2000 - temp_t9_6);
                                if (sp5C == 0) {
                                    M2C_FIELD(sp88, s32 **, 0xC) = (s32 *) ((M2C_FIELD(sp88, s32 **, 0xC) - M2C_FIELD(sp88, u32 *, 8)) + 0x2000);
                                    sp5C = 0;
                                    sp37 += 1;
                                    do {
                                        M2C_FIELD((sp + sp5C), u8 *, 0x38) = sp37;
                                        temp_t6_4 = sp5C + 1;
                                        sp5C = temp_t6_4;
                                    } while (temp_t6_4 < 0x20);
                                    sp5C = osGbpakReadWrite(D_800E1F18 + (M2C_FIELD(sp88, u8 *, 2) * 0x68) + 0x238C, 1U, 0x4000, &sp38, 0x20);
                                    if (sp5C != 0) {
                                        M2C_FIELD(sp88, s32 *, 4) = (s32) (((sp5C * 0x10) & 0xF0) | 0xF);
                                        osSendMesg(D_800E1F18 + 0x240, 0, 1);
                                    } else {
                                        *(D_800E1F14 + M2C_FIELD(sp88, u8 *, 2)) = sp37;
                                        M2C_FIELD(sp88, s32 *, 4) = sp58;
                                        M2C_FIELD(sp88, u32 *, 8) = 0U;
                                        goto loop_137;
                                    }
                                }
                            } else {
                                sp5C = osGbpakReadWrite(D_800E1F18 + (M2C_FIELD(sp88, u8 *, 2) * 0x68) + 0x238C, M2C_FIELD(sp88, u8 *, 0x10), M2C_FIELD(sp88, u32 *, 8) + 0xA000, M2C_FIELD(sp88, s32 **, 0xC), M2C_FIELD(sp88, s32 *, 4));
                                if (sp5C != 0) {
                                    M2C_FIELD(sp88, s32 *, 4) = (s32) (((sp5C * 0x10) & 0xF0) | 0xF);
                                    osSendMesg(D_800E1F18 + 0x240, 0, 1);
                                }
                            }
                            M2C_FIELD(sp88, s32 *, 4) = func_800B5CF0(D_800E1F18 + (M2C_FIELD(sp88, u8 *, 2) * 0x68) + 0x238C, sp88 + 0x10);
                            temp_t8_5 = M2C_FIELD(sp88, s32 *, 4);
                            if (temp_t8_5 != 0) {
                                M2C_FIELD(sp88, s32 *, 4) = (s32) (((temp_t8_5 * 0x10) & 0xF0) | 0xF);
                                osSendMesg(D_800E1F18 + 0x240, 0, 1);
                            } else {
                                osSendMesg(D_800E1F18 + 0x240, 0, 1);
                            }
                        }
                    }
                    break;
                }
            }
            sp87 = 1;
        }
        goto loop_1;
    }
    if (temp_s0 != 4) {
        goto loop_1;
    }
    spA2 = 1;
    goto loop_1;
}
