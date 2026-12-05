#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
void func_800446AC();
void func_8005BBFC();
void func_8005BE40();
void func_800773A4();
void func_800773B8();
s32 func_80077D88();
s32 func_800A3AF0();
s32 func_80047C58();
s32 func_80077098();
s32 func_80077960();
s32 sprintf();
extern u8 *D_800C5E10;
extern u8 D_800E1F6E;
extern char D_800E20C0[];

void func_80044ED0(void) {
    register u8 *temp_s0;
    register s32 var_s1;
    register u16 temp_s2;
    register u16 temp_s3;
    register s32 temp_s4;
    u8 sp4C[0x14];

    temp_s0 = D_800C5E10;
    temp_s4 = func_800A3AF0() & 0xFF;
    if ((M2C_FIELD(temp_s0, u16 *, 2) + temp_s4) < 0xFFFF) {
        M2C_FIELD(temp_s0, u16 *, 2) += temp_s4;
    } else {
        M2C_FIELD(temp_s0, u16 *, 2) = 0xFFFFU;
    }
    var_s1 = 0;
    if (*(s32 *)(M2C_FIELD(temp_s0, s32 *, 8) + (var_s1 * 4)) != 0) {
        do {
            if (M2C_FIELD(*(s32 *)(M2C_FIELD(temp_s0, s32 *, 8) + (var_s1 * 4)), s32 *, 0x2C) != 0) {
                temp_s2 = *(u16 *)*(s32 *)(M2C_FIELD(temp_s0, s32 *, 4) + (var_s1 * 4));
                temp_s3 = M2C_FIELD(*(s32 *)(M2C_FIELD(temp_s0, s32 *, 4) + (var_s1 * 4)), u16 *, 2);
                if (!(M2C_FIELD(*(s32 *)(M2C_FIELD(temp_s0, s32 *, 8) + (var_s1 * 4)), u8 *, 0x20) & 1) && (temp_s2 != 0xFFFF) && ((s32) M2C_FIELD(temp_s0, u16 *, 2) < (s32) temp_s3) && ((s32) M2C_FIELD(temp_s0, u16 *, 2) >= (s32) temp_s2)) {
                    func_800773A4(*(s32 *)(M2C_FIELD(temp_s0, s32 *, 8) + (var_s1 * 4)));
                    M2C_FIELD(*(s32 *)(M2C_FIELD(temp_s0, s32 *, 8) + (var_s1 * 4)), f32 *, 0x24) = (f32) (M2C_FIELD(temp_s0, u16 *, 2) - temp_s4);
                }
                if ((M2C_FIELD(*(s32 *)(M2C_FIELD(temp_s0, s32 *, 8) + (var_s1 * 4)), u8 *, 0x20) & 1) && (temp_s3 != 0xFFFF) && ((s32) M2C_FIELD(temp_s0, u16 *, 2) >= (s32) temp_s3)) {
                    func_800773B8(*(s32 *)(M2C_FIELD(temp_s0, s32 *, 8) + (var_s1 * 4)));
                }
            }
            func_80077098(*(s32 *)(M2C_FIELD(temp_s0, s32 *, 8) + (var_s1 * 4)));
            var_s1 = (var_s1 + 1) & 0xFFFF;
        } while (*(s32 *)(M2C_FIELD(temp_s0, s32 *, 8) + (var_s1 * 4)) != 0);
    }
    sprintf(&sp4C, "WONDER COMPLETE");
    func_800446AC(temp_s4);
    func_8005BBFC(D_800E20C0);
    var_s1 = (0xC8 - (func_80077D88(temp_s0 + 0xC, &sp4C) / 2)) & 0xFFFF;
    func_80077960(D_800E20C0, temp_s0 + 0xC, var_s1, 0xFA, &sp4C, 0xFF, 0xFF, 0xFF, (s32) D_800E1F6E);
    func_80047C58(temp_s0 + 0x84);
    func_8005BE40(D_800E20C0);
}

