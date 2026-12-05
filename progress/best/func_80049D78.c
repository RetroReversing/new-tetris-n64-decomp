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
typedef struct S_80049D78_stack {
    s32 f0, f4, f8, fC;
    s32 rest[16];
} S_80049D78_stack;

extern S_80049D78_stack D_800DA6F0, D_800DA790, D_800DA7E0;
extern s32 osCreateThread(void *, s32, void *, void *, void *, s32);
extern void osStartThread(void *);
extern s32 osCreatePiManager(s32, void *, void *, s32);
extern void osCreateViManager(s32);
extern void osSetThreadPri(s32, s32);
extern void func_800611E0(void);
extern void func_80061134(s32, s32);
extern void func_80060D10(s32, s32, s32, s32);
extern void func_8005EC10(u8 *, s32, s32, s32, u8);
extern void func_80084630(s32, s32, u16, u16);
extern s32 D_80000300;
extern u8 D_801031C0[], D_80103520[], D_801056D0[], D_801096D0[];
extern u8 D_8010B6D0[], D_8010BAD0[], D_8010BBA0[], D_8010BE28[], D_8038AD00[];
extern void func_80049C70(void);
extern void func_8004A0A0(void);

void func_80049D78(s32 arg0, f32 unused_parameter) {
    u8 spbuf[0x50];
    S_80049D78_stack *sp = (S_80049D78_stack *)spbuf;

    osCreateThread(&D_80103520, 0x32, &func_80049C70, 0, D_801096D0 + 0x2000, 0x7F);
    osStartThread(&D_80103520);
    osCreatePiManager(0x96, &D_8010BAD0, &D_8010B6D0, 0x100);
    func_800611E0();
    if (1 == D_80000300) {
        *sp = D_800DA6F0;
        func_80060D10(sp->f0, sp->f4, sp->f8, sp->fC);
    }
    if (D_80000300 == 2) {
        *sp = D_800DA790;
        func_80060D10(sp->f0, sp->f4, sp->f8, sp->fC);
    }
    if (D_80000300 == 0) {
        *sp = D_800DA7E0;
        func_80060D10(sp->f0, sp->f4, sp->f8, sp->fC);
    }
    osCreateViManager(0xFE);
    func_80061134(0x190, 0x12C);
    if (D_80000300 == 1) {
        func_8005EC10(D_8010BBA0, D_8010BE28 + 0x2000, 0xD, 2, 1);
    }
    if (D_80000300 == 2) {
        func_8005EC10(D_8010BBA0, D_8010BE28 + 0x2000, 0xD, 0x1E, 1);
    }
    if (D_80000300 == 0) {
        func_8005EC10(D_8010BBA0, D_8010BE28 + 0x2000, 0xD, 0x10, 1);
    }
    func_80084630(0, (s32)&D_8038AD00, 0, 0);
    osCreateThread(&D_801031C0, 6, &func_8004A0A0, (void *)arg0, D_801056D0 + 0x2000, 0xA);
    osStartThread(&D_801031C0);
    osSetThreadPri(0, 0);
    while (1) {
    }
}
