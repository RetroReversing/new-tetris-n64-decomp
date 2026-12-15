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

void *alHeapDBAlloc(s32, s32, s32, s32, s32);
void alInit(void *, void *);
s32 func_8005EE84();
void func_800B3BFC();
void *func_800B8590(s32);
void osCreateMesgQueue(void *, void *, s32);
void osCreateThread(void *, s32, void *, void *, void *, s32);
void osStartThread(void *);
void func_800857B8(s32 arg0);
extern char D_800DF5D0[];
extern char D_8010BBA0[];
extern s32 D_801267A0;
extern char D_801267A8[];
extern char D_801267B0[];
extern char D_80126A30[];
extern s32 D_80128A54;
extern s32 D_80128A58;
extern s32 D_80128A5C;
extern s32 D_80128A60;
extern char D_80128A80[];
extern char D_80128A98[];
extern s32 D_80128A9C;
extern s32 D_80128AA0;
extern s32 func_80085CF4;

typedef struct { unsigned char pad_0[16]; void * field_10; int field_14; int field_18; } __repair_record_arg0;
void func_80085430(void *arg0, s32 arg1, void *arg2) {
    u32 sp2C;
    f32 sp28;
    s8 sp27;

    sp27 = 0;
    D_801267A0 = func_8005EE84(D_8010BBA0);
    ((__repair_record_arg0*)arg0)->field_10 = &func_80085CF4;
    ((__repair_record_arg0*)arg0)->field_18 = func_800B8590(M2C_FIELD(arg2, s32 *, 0));
    sp28 = (f32)(u32)M2C_FIELD(arg2, u32 *, 4) * (f32)((__repair_record_arg0*)arg0)->field_18 / 60.0f;
    D_80128A58 = (s32)sp28;
    if ((f32)(u32)D_80128A58 < sp28) {
        D_80128A58 = D_80128A58 + 1;
    }
    if (D_80128A58 & 0xF) {
        D_80128A58 = (D_80128A58 & ~0xF) + 0x10;
    }
    D_80128A54 = D_80128A58 - 0x10;
    D_80128A5C = D_80128A58 + 0x60;
    alInit(D_801267A8 + 0x238, arg0);
    sp2C = 0;
    __repair_rows: {
        *(s32 *)(D_801267A8 + (sp2C * 4)) = alHeapDBAlloc(0, 0, ((__repair_record_arg0*)arg0)->field_14, 1, M2C_FIELD(arg2, s32 *, 8) * 8);
        sp2C++;
    }
if (sp2C < 2) goto __repair_rows;
    D_80128A60 = M2C_FIELD(arg2, s32 *, 8);
    sp2C = 0;
    for (; sp2C < 3; sp2C++) {
        *(s32 *)(D_801267B0 + (sp2C * 4)) = alHeapDBAlloc(0, 0, ((__repair_record_arg0*)arg0)->field_14, 1, 0x90);
        M2C_FIELD(*(s32 *)(D_801267B0 + (sp2C * 4)), s16 *, 0x70) = 2;
        M2C_FIELD(*(s32 *)(D_801267B0 + (sp2C * 4)), s32 **, 0x74) = *(s32 *)(D_801267B0 + (sp2C * 4));
        *(s32 *)*(s32 *)(D_801267B0 + (sp2C * 4)) = alHeapDBAlloc(0, 0, ((__repair_record_arg0*)arg0)->field_14, 1, D_80128A5C * 4);
    }
    D_80128A9C = alHeapDBAlloc(0, 0, ((__repair_record_arg0*)arg0)->field_14, 1, 0xFFFF);
    D_80128AA0 = D_80128A9C;
    func_800B3BFC(D_800DF5D0, D_80128A9C + 0x1FFFE);
    osCreateMesgQueue(D_801267A8 + 0x200, D_801267A8 + 0x218, 8);
    osCreateMesgQueue(D_801267A8 + 0x1C8, D_801267A8 + 0x1E0, 8);
    osCreateMesgQueue(D_80128A80, D_80128A98, 1);
    osCreateThread(D_801267A8 + 0x18, 3, &func_800857B8, 0, D_80126A30 + 0x2000, arg1);
    osStartThread(D_801267A8 + 0x18);
}

