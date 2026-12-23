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

s32 func_80046218();
s32 drawHallOfFameEntries();
s32 func_8005BBFC();
s32 func_8005BE40();
s32 updateHallOfFameTextState();
s32 startHallOfFameTransition();
s32 func_800773B8();
s32 func_80077960();
s32 func_800A3AF0();
s32 sprintf();
extern void *D_800C5E10;
extern u8 D_800CF840;
extern char D_800E20C0[];

void updateHallOfFameMenu(void) {
    register u8 *temp_s0;
    register s32 temp_s1;
    register s32 temp_s2;
    register void *temp_s3;
    register u16 temp_s4;
    register s32 temp_s5;
    s32 sp48;
    char sp4C[0x8];

    temp_s0 = D_800C5E10;
    if ((M2C_FIELD(temp_s0, u8 *, 0) == 0) && !(M2C_FIELD(*M2C_FIELD(temp_s0, void ****, 8), u8 *, 0x20) & 1)) {
        startHallOfFameTransition(*M2C_FIELD(temp_s0, void ****, 8));
    }
    temp_s1 = func_800A3AF0() & 0xFF;
    if ((M2C_FIELD(temp_s0, u16 *, 2) + temp_s1) < 0xFFFF) {
        M2C_FIELD(temp_s0, u16 *, 2) += temp_s1;
    } else {
        M2C_FIELD(temp_s0, u16 *, 2) = 0xFFFFU;
    }
    temp_s2 = func_80046218(M2C_FIELD(temp_s0, s8 *, 1)) & 0xFFFF;
    if ((M2C_FIELD(*M2C_FIELD(temp_s0, s32 **, 8), u8 *, 0x20) & 1) && ((s32) M2C_FIELD(temp_s0, u16 *, 2) >= (s32) M2C_FIELD(*M2C_FIELD(temp_s0, void ***, 4), u16 *, 2))) {
        if ((temp_s2 == 0) || (temp_s2 == 6)) {
            temp_s3 = M2C_FIELD(*(s32 *)*M2C_FIELD(temp_s0, s32 **, 8), s32 **, 0x1D0);
            if (M2C_FIELD(temp_s3, f32 *, 0x18) == 0.0f) {
                M2C_FIELD(temp_s3, f32 *, 0x18) = 1.0f;
                M2C_FIELD(M2C_FIELD(temp_s3, s32 **, 0xC), f32 *, 0x18) = 0.0f;
            }
        } else {
            func_800773B8(*M2C_FIELD(temp_s0, s32 **, 8));
        }
        if ((M2C_FIELD(temp_s0, u8 *, 0) == 0) && (M2C_FIELD(temp_s0, s8 *, 1) == 0x30) && (D_800CF840 == 0)) {
            M2C_FIELD(temp_s0, u8 *, 0) = 0xAU;
        }
    }
    updateHallOfFameTextState(*M2C_FIELD(temp_s0, s32 **, 8));
    if ((M2C_FIELD(temp_s0, u8 *, 0) == 0) || (M2C_FIELD(temp_s0, u8 *, 0) == 0xA)) {
        func_8005BBFC(D_800E20C0);
        if (!(M2C_FIELD(*M2C_FIELD(temp_s0, s32 **, 8), u8 *, 0x20) & 1) || ((temp_s2 == 0) && ((s32) M2C_FIELD(temp_s0, u16 *, 2) >= 0xABD)) || ((temp_s2 == 6) && ((s32) M2C_FIELD(temp_s0, u16 *, 2) >= 0xF9F))) {
            drawHallOfFameEntries(temp_s0 + 0xC);
        }
        temp_s5 = ((M2C_FIELD(temp_s0, s16 *, 0xF8) * 4) + (temp_s4 = M2C_FIELD(temp_s0, u16 *, 0x80))) & 0xFFFF;
        temp_s2 = 0x82;
        sprintf(sp4C, "A");
        func_80077960(D_800E20C0, temp_s0 + 0xC, temp_s2, 0x10A, sp4C, 0x7F, 0x7F, 0xFF, 0xFF);
        temp_s2 += temp_s4;
        temp_s2 &= 0xFFFF;
        if (M2C_FIELD(temp_s0, u8 *, 0) == 0xA) {
            sprintf(sp4C, "FINALE");
        } else {
            sprintf(sp4C, "HALL");
        }
        func_80077960(D_800E20C0, temp_s0 + 0x84, temp_s2, 0x10A, sp4C, 0xFF, 0xFF, 0xFF, 0xFF);
        temp_s2 = (temp_s2 + temp_s5) & 0xFFFF;
        sprintf(sp4C, "B");
        func_80077960(D_800E20C0, temp_s0 + 0xC, temp_s2, 0x10A, sp4C, 0x7F, 0xFF, 0x7F, 0xFF);
        temp_s2 += temp_s4;
        temp_s2 &= 0xFFFF;
        sprintf(sp4C, "EXIT");
        func_80077960(D_800E20C0, temp_s0 + 0x84, temp_s2, 0x10A, sp4C, 0xFF, 0xFF, 0xFF, 0xFF);
        func_8005BE40(D_800E20C0);
    }
}
