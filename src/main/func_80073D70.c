#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 sins(u16);
extern u8 *D_800E20C0;
extern u8 *D_8011EB2C[];

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

typedef struct { unsigned char field_0; unsigned char pad_1[1]; short field_2; short field_4; short field_6; short field_8; unsigned char pad_A[8]; unsigned short field_12; } __repair_record_arg0;
void func_80073D70(void *arg0) {
    register u8 *base;
    s16 sp4A;
    s16 sp48;
    register u8 *p;
    u8 *sp40;
    u8 *sp3C;
    u8 *sp38;
    u8 *sp34;
    u8 *sp30;
    u8 *sp2C;
    u8 *sp28;
    u8 *sp24;
    u8 *sp20;

    base = D_8011EB2C[((__repair_record_arg0*)arg0)->field_0];
    sp48 = (s16) M2C_FIELD(base, s16 *, 0x6800) >> 2;
    base += 0x6750;
    p = D_800E20C0;
    sp4A = 0xF3;
    ((__repair_record_arg0*)arg0)->field_8 = (s16) ((sins(((__repair_record_arg0*)arg0)->field_12) >> 9) + 0xA0);
    ((__repair_record_arg0*)arg0)->field_12 = (u16) (((__repair_record_arg0*)arg0)->field_12 + 0x800);
    sp40 = p;
    p += 8;
    M2C_FIELD(sp40, s32 *, 0) = 0xE7000000;
    M2C_FIELD(sp40, s32 *, 4) = 0;
    sp3C = p;
    p += 8;
    M2C_FIELD(sp3C, s32 *, 0) = 0xE3000A01;
    M2C_FIELD(sp3C, s32 *, 4) = 0;
    sp38 = p;
    M2C_FIELD(sp38, s32 *, 0) = 0xE200001C;
    p += 8;
    M2C_FIELD(sp38, s32 *, 4) = 0x504240;
    sp34 = p;
    M2C_FIELD(sp34, s32 *, 0) = 0xFCFFFFFF;
    p += 8;
    M2C_FIELD(sp34, s32 *, 4) = 0xFFFDF6FB;
    sp30 = p;
    M2C_FIELD(sp30, s32 *, 0) = 0xFA000000;
    p += 8;
    M2C_FIELD(sp30, s32 *, 4) = (s32) (((((__repair_record_arg0*)arg0)->field_2 & 0xFF) << 0x18) | ((((__repair_record_arg0*)arg0)->field_4 & 0xFF) << 0x10) | ((((__repair_record_arg0*)arg0)->field_6 & 0xFF) << 8) | (((__repair_record_arg0*)arg0)->field_8 & 0xFF)); sp2C = p; M2C_FIELD(sp2C, s32 *, 0) = (s32) ((((sp48 + 0x64) & 0x3FF) << 0xE) | 0xF6000000 | (((sp4A + 2) & 0x3FF) * 4));
    M2C_FIELD(sp2C, s32 *, 4) = (s32) (((sp48 & 0x3FF) << 0xE) | ((sp4A & 0x3FF) * 4));
    p += 8;
    sp28 = p; M2C_FIELD(sp28, s32 *, 0) = (s32) (((sp48 & 0x3FF) << 0xE) | 0xF6000000 | (((sp4A + 3) & 0x3FF) * 4));
    M2C_FIELD(sp28, s32 *, 4) = (s32) ((((sp48 - 3) & 0x3FF) << 0xE) | (((sp4A - 0xC8) & 0x3FF) * 4));
    p += 8;
    sp24 = p; M2C_FIELD(sp24, s32 *, 0) = (s32) ((((sp48 + 0x67) & 0x3FF) << 0xE) | 0xF6000000 | (((sp4A + 3) & 0x3FF) * 4));
    M2C_FIELD(sp24, s32 *, 4) = (s32) ((((sp48 + 0x64) & 0x3FF) << 0xE) | (((sp4A - 0xC8) & 0x3FF) * 4));
    p += 8;
    sp20 = p;
    M2C_FIELD(sp20, s32 *, 0) = 0xE7000000;
    M2C_FIELD(sp20, s32 *, 4) = 0;
    p += 8;
    D_800E20C0 = p;
}

