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

M2C_UNK alAuxBusNew(s32, s32, s32);                 /* extern */
M2C_UNK alEnvmixerNew(void *, s32);                 /* extern */
s32 alHeapDBAlloc(M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK alLink(void *, void *);                     /* extern */
M2C_UNK alLoadNew(void *, s32, s32);                /* extern */
M2C_UNK alMainBusNew(s32, s32, s32);                /* extern */
M2C_UNK alResampleNew(void *, s32);                 /* extern */
M2C_UNK alResampleParam(void *, M2C_UNK, void *);   /* extern */
M2C_UNK alSaveNew(s32);                             /* extern */
M2C_UNK alSaveParam(s32, M2C_UNK, s32);             /* extern */
M2C_UNK alSynAllocFX(void *, M2C_UNK, void *, s32); /* extern */
M2C_UNK func_8008CB88(void *, M2C_UNK, void *);     /* extern */
M2C_UNK func_8008E368(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_800B9780(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_800B9BD0(s32, M2C_UNK, void *);        /* extern */

void func_8008E690(u8 *arg0, void *arg1) {
    s32 sp3C;
    u8 *sp38;
    s32 sp34;
    s32 sp30;
    s32 sp2C;
    s32 sp28;
    s32 sp24;
    M2C_UNK *sp20;

    sp30 = M2C_FIELD(arg1, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) M2C_FIELD(arg1, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0x48) = 0xA0;
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    sp2C = alHeapDBAlloc(0, 0, sp30, 1, 0x1C);
    alSaveNew(sp2C);
    M2C_FIELD(arg0, s32 *, 0x38) = sp2C;
    M2C_FIELD(arg0, s32 *, 0x34) = alHeapDBAlloc(0, 0, sp30, 1, 0x48);
    M2C_FIELD(arg0, s32 *, 0x40) = 1;
    sp28 = alHeapDBAlloc(0, 0, sp30, M2C_FIELD(arg1, s32 *, 4), 4);
    alAuxBusNew(M2C_FIELD(arg0, s32 *, 0x34), sp28, M2C_FIELD(arg1, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 0x30) = alHeapDBAlloc(0, 0, sp30, 1, 0x20);
    sp28 = alHeapDBAlloc(0, 0, sp30, M2C_FIELD(arg1, s32 *, 4), 4);
    alMainBusNew(M2C_FIELD(arg0, s32 *, 0x30), sp28, M2C_FIELD(arg1, s32 *, 4));
    if (M2C_FIELD(arg1, u8 *, 0x1C) != 0) {
        alSynAllocFX(arg0, 0, arg1, sp30);
    } else {
        func_800B9780(M2C_FIELD(arg0, s32 *, 0x30), 2, M2C_FIELD(arg0, s32 *, 0x34));
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    sp34 = alHeapDBAlloc(0, 0, sp30, M2C_FIELD(arg1, s32 *, 4), 0xDC);
    sp3C = 0;
    if (M2C_FIELD(arg1, s32 *, 4) > 0) {
        do {
            sp38 = (sp3C * 0xDC) + sp34;
            alLink(sp38, arg0 + 4);
            M2C_FIELD(sp38, s32 *, 8) = 0;
            alLoadNew(sp38 + 0x10, M2C_FIELD(arg0, s32 *, 0x24), sp30);
            func_8008E368(sp38 + 0x10, 1, 0);
            alResampleNew(sp38 + 0x58, sp30);
            alResampleParam(sp38 + 0x58, 1, sp38 + 0x10);
            alEnvmixerNew(sp38 + 0x8C, sp30);
            func_8008CB88(sp38 + 0x8C, 1, sp38 + 0x58);
            func_800B9BD0(M2C_FIELD(arg0, s32 *, 0x34), 2, sp38 + 0x8C);
            M2C_FIELD(sp38, M2C_UNK **, 0xC) = (void *) (sp38 + 0x8C);
        } while (++sp3C < M2C_FIELD(arg1, s32 *, 4));
    }
    alSaveParam(sp2C, 1, M2C_FIELD(arg0, s32 *, 0x30));
    sp24 = alHeapDBAlloc(0, 0, sp30, M2C_FIELD(arg1, s32 *, 8), 0x1C);
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = NULL;
    sp3C = 0;
    if (M2C_FIELD(arg1, s32 *, 8) > 0) {
        do {
            sp20 = (sp3C * 0x1C) + sp24;
            *sp20 = M2C_FIELD(arg0, M2C_UNK **, 0x2C);
            M2C_FIELD(arg0, M2C_UNK **, 0x2C) = sp20;
        } while (++sp3C < M2C_FIELD(arg1, s32 *, 8));
    }
    M2C_FIELD(arg0, s32 *, 0x28) = sp30;
}

