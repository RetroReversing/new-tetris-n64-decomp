#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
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

void func_8005BBFC(void **arg0);
void func_8005BE40(void **arg0);
void func_80077098(void *arg0);
void func_800773A4(void *arg0);
void func_800773B8(void *arg0);
void func_80077960(void *, void *, s32, s32, void *, s32, s32, s32, s32);
s32 func_80077D88(s32 *arg0, u8 *arg1);
s32 func_800A3AF0(void);
extern u8 *D_800C5E10;
extern void *D_800CF780;
extern char D_800E20C0[];

void func_800455BC(void) {
    register u8 *temp_s0;
    register s32 temp_s1;
    register u16 temp_s2;
    register s32 temp_s3;
    register s32 y;
    u64 sp48;

    temp_s0 = D_800C5E10;
    if ((M2C_FIELD(temp_s0, u8 *, 0) == 0) && !(M2C_FIELD(*M2C_FIELD(temp_s0, void ***, 8), u8 *, 0x20) & 1)) {
        func_800773A4(*M2C_FIELD(temp_s0, void ***, 8));
    }
    temp_s1 = func_800A3AF0() & 0xFF;
    if ((M2C_FIELD(temp_s0, u16 *, 2) + temp_s1) < 0xFFFF) {
        M2C_FIELD(temp_s0, u16 *, 2) = (u16) (M2C_FIELD(temp_s0, u16 *, 2) + temp_s1);
    } else {
        M2C_FIELD(temp_s0, u16 *, 2) = 0xFFFFU;
    }
    if ((M2C_FIELD(*M2C_FIELD(temp_s0, M2C_UNK **, 8), u8 *, 0x20) & 1) && ((s32) M2C_FIELD(temp_s0, u16 *, 2) >= (s32) M2C_FIELD(*M2C_FIELD(temp_s0, void ***, 4), u16 *, 2))) {
        func_800773B8(*M2C_FIELD(temp_s0, M2C_UNK **, 8));
        if (M2C_FIELD(temp_s0, s8 *, 1) < 0x37) {
            M2C_FIELD(temp_s0, s8 *, 1) = (s8) (M2C_FIELD(temp_s0, s8 *, 1) + 1);
        } else {
            M2C_FIELD(temp_s0, s8 *, 1) = 0x31;
        }
        M2C_FIELD(temp_s0, u8 *, 0) = 0xDU;
    }
    func_80077098(*M2C_FIELD(temp_s0, M2C_UNK **, 8));
    func_8005BBFC(&D_800E20C0);
    if (M2C_FIELD(temp_s0, u8 *, 0) == 0) {
        sprintf(&sp48, "%s", *((M2C_UNK *)((s8 *)&D_800CF780 + (M2C_FIELD(temp_s0, s8 *, 1) * 4))));
        y = (0xC8 - (func_80077D88(temp_s0 + 0xC, &sp48) / 2)) & 0xFFFF;
        func_80077960(&D_800E20C0, temp_s0 + 0xC, y, 0xFA, &sp48, 0xFF, 0xFF, 0xFF, 0xFF);
    }
    temp_s3 = (M2C_FIELD(temp_s0, s16 *, 0xF8) * 4 + (temp_s2 = M2C_FIELD(temp_s0, u16 *, 0x80))) & 0xFFFF;
    y = 0x82;
    sprintf(&sp48, "A");
    func_80077960(&D_800E20C0, temp_s0 + 0xC, y, 0x10A, &sp48, 0x7F, 0x7F, 0xFF, 0xFF);
    y = (u16)((s32) y + (s32) temp_s2);
    sprintf(&sp48, "HALL");
    func_80077960(&D_800E20C0, temp_s0 + 0x84, y, 0x10A, &sp48, 0xFF, 0xFF, 0xFF, 0xFF);
    y = (u16)(y + temp_s3);
    sprintf(&sp48, "B");
    func_80077960(&D_800E20C0, temp_s0 + 0xC, y, 0x10A, &sp48, 0x7F, 0xFF, 0x7F, 0xFF);
    y = (u16)((s32) y + (s32) temp_s2);
    sprintf(&sp48, "EXIT");
    func_80077960(&D_800E20C0, temp_s0 + 0x84, y, 0x10A, &sp48, 0xFF, 0xFF, 0xFF, 0xFF);
    func_8005BE40(&D_800E20C0);
}

