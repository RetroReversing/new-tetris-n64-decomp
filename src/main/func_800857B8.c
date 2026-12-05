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

s32 alClose();
s32 func_8005ED58();
s32 func_80061198();
s32 func_80085924();
s32 func_80085B9C();
s32 func_800B3BFC();
s32 osRecvMesg();
extern u32 D_800D3910;
extern s32 D_800D391C;
extern char D_800DF5E4[];
extern char D_8010BBA0[];
extern char D_801267A8[];
extern char D_801267B0[];

void func_800857B8(s32 arg0) {
    s32 sp34;
    s32 sp30;
    void *sp2C;
    s32 sp24[2];

    sp34 = 0;
    sp30 = 0;
    sp2C = NULL;
    func_8005ED58(D_8010BBA0, &sp24, D_801267A8 + 0x1C8);
    if (sp30 == 0) {
        do {
            osRecvMesg(D_801267A8 + 0x1C8, &sp2C, 1);
            switch (M2C_FIELD(sp2C, s16 *, 0)) {
            case 1:
                sp34 = func_80085924(*(s32 *)(D_801267B0 + ((D_800D3910 % 3U) * 4)), D_800D391C);
                if (sp34 != 0) {
                    osRecvMesg(D_801267A8 + 0x200, &sp2C, 1);
                    func_80085B9C(M2C_FIELD(sp2C, s32 *, 4));
                    D_800D391C = M2C_FIELD(sp2C, s32 *, 4);
                }
                break;
            case 4:
                func_800B3BFC(D_800DF5E4);
                func_80061198();
                break;
            case 0xA:
                sp30 = 1;
                break;
            }
        } while (sp30 == 0);
    }
    alClose(D_801267A8 + 0x238);
}

