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
#define MF(e,t,o) (*(t)((s8 *)(e) + (o)))

extern int D_800D3D00;
extern int D_800D3D04;
extern int D_800D3D08;
extern int D_800D3D0C;
extern int D_800D3D10;
extern int D_800D3D14;
extern int D_800D3D18;
extern int D_800D3D1C;
extern int D_800D5348;
extern short D_800D4380;
extern short D_800D43B8;
extern short D_800D4498;
s32 func_8003B5D0();
s32 func_8003B654();
s32 func_8003B684();
s32 func_8004A34C();
s32 func_800746C0();
s32 func_80074888();
s32 func_8007E03C();
extern char D_273A00[];
extern char D_800D2DC8[];
extern s32 D_800D3D38;
extern char D_800D3D48[];
extern u8 D_800D3D88;
extern char D_800D42B4[];
extern char D_800D4E1C[];
extern s8 D_800D517C;
extern char D_800D5180[];
extern char D_800D5850[];
extern char D_800D5D48[];
extern char D_8010DE40[];
extern void *D_8011FCF0;
extern s32 D_80129020;
extern s32 D_80129024;
extern s32 D_80129028;

void func_8008F360(void *arg0, void *arg1, s32 arg2) {
    u8 sp37;
    u8 sp36;
    u8 *sp30;
    u8 *sp2C;
    s32 *sp28;
    s32 sp24;

    MF(arg0, s32 **, 0x124) = arg1;
    sp37 = 0;
    func_8004A34C();
    sp37 = 0;
    if ((MF(MF(arg0, s32 **, 0x124), u16 *, 0x24) & 0x8000) != 0x8000) {
        do {
            if ((MF(MF(arg0, s32 **, 0x124) + sp37 * 0x38, u16 *, 0x24) & 8) != 8) {
                MF(MF(arg0, s32 **, 0x124) + sp37 * 0x38, s32 *, 0x1C) = 0xA0;
            }
            if (MF(MF(arg0, s32 **, 0x124) + sp37 * 0x38, u16 *, 0x24) & 0x1000) {
                sp30 = (u8 *)MF(MF(arg0, s32 **, 0x124) + sp37 * 0x38, s32 **, 0x30);
                if (*MF(sp30, s32 **, 0x3AC) != 0) {
                    MF(sp30, s32 *, 4) = func_8007E03C(func_80074888(D_273A00, *MF(sp30, s32 **, 0x3AC)));
                    func_800746C0(D_273A00, MF(sp30, s32 *, 4), *MF(sp30, s32 **, 0x3AC));
                    MF(sp30, s32 *, 0x28) = func_8007E03C(func_80074888(D_273A00, MF(MF(sp30, s32 **, 0x3AC), s32 *, 8)));
                    func_800746C0(D_273A00, MF(sp30, s32 *, 0x28), MF(MF(sp30, s32 **, 0x3AC), s32 *, 8));
                }
                sp36 = 0;
                if ((s32) MF(sp30, u8 *, 0) > 0) {
                    do {
                        MF(sp30 + sp36 * 0x24, s32 *, 0x28) = (s32) MF(sp30, s32 *, 0x28);
                        sp36 = sp36 + 1;
                    } while ((sp36 & 0xFF) < (s32) MF(sp30, u8 *, 0));
                }
            }
            if (MF(MF(arg0, s32 **, 0x124) + sp37 * 0x38, u16 *, 0x24) & 0x400) {
                sp2C = (u8 *)MF(MF(arg0, s32 **, 0x124) + sp37 * 0x38, s32 **, 0x30);
                sp36 = 0;
                if ((s32) *sp2C > 0) {
                    do {
                        if (*(s32 *)(MF(sp2C, s32 *, 8) + sp36 * 8) != 0) {
                            *(s32 *)(MF(sp2C, s32 *, 4) + sp36 * 0x24) = func_8007E03C(func_80074888(D_273A00, *(s32 *)(MF(sp2C, s32 *, 8) + sp36 * 8)));
                            func_800746C0(D_273A00, *(s32 *)(MF(sp2C, s32 *, 4) + sp36 * 0x24), *(s32 *)(MF(sp2C, s32 *, 8) + sp36 * 8));
                            if (MF(MF(sp2C, s32 *, 8) + sp36 * 8, s32 *, 4) != 0) {
                                MF(MF(sp2C, s32 *, 4) + sp36 * 0x24, s32 *, 4) = func_8007E03C(func_80074888(D_273A00, MF(MF(sp2C, s32 *, 8) + sp36 * 8, s32 *, 4)));
                                func_800746C0(D_273A00, MF(MF(sp2C, s32 *, 4) + sp36 * 0x24, s32 *, 4), MF(MF(sp2C, s32 *, 8) + sp36 * 8, s32 *, 4));
                            }
                        }
                        sp36 = sp36 + 1;
                    } while ((sp36 & 0xFF) < (s32) MF(sp2C, u8 *, 0));
                }
            }
            if (MF(MF(arg0, s32 **, 0x124) + sp37 * 0x38, u16 *, 0x24) & 0x200) {
                sp28 = MF(MF(arg0, s32 **, 0x124) + sp37 * 0x38, s32 **, 0x30);
                MF(sp28, s32 *, 0x14) = func_8007E03C(func_80074888(D_273A00, *sp28));
                func_800746C0(D_273A00, MF(sp28, s32 *, 0x14), MF(sp28, s32 *, 0));
            }
            if (MF(MF(arg0, s32 **, 0x124) + sp37 * 0x38, u16 *, 0x24) & 2) {
                if (*(s32 *)(arg2 + sp37 * 8) != 0) {
                    MF(MF(arg0, s32 **, 0x124) + sp37 * 0x38, s32 *, 0) = func_8007E03C(func_80074888(D_273A00, *(s32 *)(arg2 + sp37 * 8)));
                    func_800746C0(D_273A00, MF(MF(arg0, s32 **, 0x124) + sp37 * 0x38, s32 *, 0), *(s32 *)(arg2 + sp37 * 8));
                    if (MF(arg2 + sp37 * 8, s32 *, 4) != 0) {
                        MF(MF(arg0, s32 **, 0x124) + sp37 * 0x38, s32 *, 4) = func_8007E03C(func_80074888(D_273A00, MF(arg2 + sp37 * 8, s32 *, 4)));
                        func_800746C0(D_273A00, MF(MF(arg0, s32 **, 0x124) + sp37 * 0x38, s32 *, 4), MF(arg2 + sp37 * 8, s32 *, 4));
                    }
                }
            }
            sp37 = sp37 + 1;
        } while ((MF(MF(arg0, s32 **, 0x124) + sp37 * 0x38, u16 *, 0x24) & 0x8000) != 0x8000);
    }
    if (D_800D5D48 == arg1) {
        D_800D3D00 = 3;
        D_800D3D04 = 4;
        D_800D3D08 = 5;
        D_800D3D0C = 6;
        D_800D3D10 = 3;
        D_800D3D14 = 4;
        D_800D3D18 = 5;
        D_800D3D1C = 6;
    }
    if (D_800D5850 == arg1) {
        D_800D3D00 = 3;
        D_800D3D04 = 0;
        D_800D3D08 = 0;
        D_800D3D0C = 0;
        D_800D3D10 = 3;
        D_800D3D14 = 0;
        D_800D3D18 = 0;
        D_800D3D1C = 0;
    }
    if (D_800D5180 == arg1) {
        D_800D3D00 = 5;
        D_800D3D10 = 5;
        D_800D517C = 0;
        D_800D5348 = 5;
    }
    if (D_800D42B4 == arg1) {
        func_8003B5D0(D_8010DE40);
        sp24 = func_8003B654(D_8010DE40, 0);
        if (sp24 & 1) {
            sp24 = func_8003B684(D_8010DE40, 0);
        } else {
            sp37 = 0;
            if ((MF(MF(arg0, s32 **, 0x124), u16 *, 0x24) & 0x8000) != 0x8000) {
                do {
                    if (MF(MF(arg0, s32 **, 0x124) + sp37 * 0x38, u16 *, 0x5C) & 0x8000) {
                        MF(MF(arg0, s32 **, 0x124) + sp37 * 0x38, s32 *, 0x40) = 5;
                        D_800D3D10 = (s32) D_800D3D00;
                    } else {
                        sp37 = sp37 + 1;
                    }
                } while ((MF(MF(arg0, s32 **, 0x124) + sp37 * 0x38, u16 *, 0x24) & 0x8000) != 0x8000);
            }
            D_800D4380 = 8;
            D_800D43B8 = 8;
        }
        sp37 = 0;
        if ((MF(MF(arg0, s32 **, 0x124), u16 *, 0x24) & 0x8000) != 0x8000) {
            do {
                if (MF(MF(arg0, s32 **, 0x124) + sp37 * 0x38, u16 *, 0x5C) & 0x8000) {
                    if (MF(MF(arg0, s32 **, 0x124) + sp37 * 0x38, s32 *, 0x40) == 8) {
                        MF(MF(arg0, s32 **, 0x124) + sp37 * 0x38, s32 *, 0x40) = 5;
                    }
                    D_800D3D10 = (s32) D_800D3D00;
                } else {
                    sp37 = sp37 + 1;
                }
            } while ((MF(MF(arg0, s32 **, 0x124) + sp37 * 0x38, u16 *, 0x24) & 0x8000) != 0x8000);
        }
        D_800D4498 = 8;
    }
    if ((D_800D3D88 == 0) && (D_800D4E1C == arg1)) {
        sp37 = 0;
        if ((MF(MF(arg0, s32 **, 0x124), u16 *, 0x24) & 0x8000) != 0x8000) {
            do {
                if (MF(MF(arg0, s32 **, 0x124) + sp37 * 0x38, u16 *, 0x5C) & 0x8000) {
                    MF(MF(arg0, s32 **, 0x124) + sp37 * 0x38, s32 *, 0x40) = 3;
                    D_800D3D10 = (s32) D_800D3D00;
                } else {
                    sp37 = sp37 + 1;
                }
            } while ((MF(MF(arg0, s32 **, 0x124) + sp37 * 0x38, u16 *, 0x24) & 0x8000) != 0x8000);
        }
        if (MF(D_8011FCF0, s32 *, 0x18EC) == 0) {
            sp36 = 0xF;
        } else {
            sp36 = MF(D_8011FCF0, s32 *, 0x18EC) - 1;
        }
        sp37 = 0;
        if (*(s32 *)*(D_800D3D48 + (sp36 * 4)) != 0x2E) {
            do {
                D_800D2DC8[sp37] = *(u8 *)(*(D_800D3D48 + (sp36 * 4)) + sp37);
                sp37 = sp37 + 1;
            } while (*(s32 *)(*(D_800D3D48 + (sp36 * 4)) + sp37) != 0x2E);
        }
        D_800D2DC8[sp37] = 0;
    }
    if (((void *)MF(arg0, s32 **, 0x124) == (void *)D_800D5850) || ((void *)MF(arg0, s32 **, 0x124) == (void *)D_800D5D48) || ((void *)MF(arg0, s32 **, 0x124) == (void *)D_800D42B4) || ((void *)MF(arg0, s32 **, 0x124) == (void *)D_800D5180)) {
        if (D_80129024 == 0) {
            D_80129024 = func_8007E03C(func_80074888(D_273A00, 0x9D));
            func_800746C0(D_273A00, D_80129024, 0x9D);
        }
        if (D_80129020 == 0) {
            D_80129020 = func_8007E03C(func_80074888(D_273A00, 0x9E));
            func_800746C0(D_273A00, D_80129020, 0x9E);
        }
        if (D_80129028 == 0) {
            D_80129028 = func_8007E03C(func_80074888(D_273A00, 0x9C));
            func_800746C0(D_273A00, D_80129028, 0x9C);
        }
    }
    D_800D3D38 = 1;
}
