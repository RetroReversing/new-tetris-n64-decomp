#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern void *D_8011FC10;
extern u8 D_8011FC18[];
extern s8 D_8011FC44;
s32 coss(u16);
s32 sins(u16);

typedef struct {
    u8 pad_0[2];
    u16 field_2;
    u8 pad_4[2];
    u16 field_6;
    u16 field_8;
    s16 field_A;
    s16 field_C;
    s16 field_E;
    s16 field_10;
    s16 field_12;
    s16 field_14;
} __rec_8006F4B4;

void func_8006F4B4(void *arg0) {
    register u8 *p18;
    register s32 sin_v;
    register s32 cos_v;
    register s32 s3;
    register s32 s4;
    register u16 scale6;
    register u16 scale2;
    register s16 off12;
    s16 unused0;
    s16 sp42;
    s16 sp40;
    s16 unused1, unused2, unused3;
    s16 sp38;

    D_8011FC44 = 2;
    p18 = D_8011FC18;
    sin_v = sins(*(u16 *)((s8 *)arg0 + 0x10));
    cos_v = coss(*(u16 *)((s8 *)arg0 + 0x10));
    scale6 = ((__rec_8006F4B4 *)D_8011FC10)->field_6;
    sp40 = *(s16 *)((s8 *)arg0 + 6) - ((__rec_8006F4B4 *)D_8011FC10)->field_E;
    sp42 = *(s16 *)((s8 *)arg0 + 8) - ((__rec_8006F4B4 *)D_8011FC10)->field_10;
    s3 = *(s16 *)arg0 - ((__rec_8006F4B4 *)D_8011FC10)->field_8;
    s4 = *(s16 *)((s8 *)arg0 + 2) - ((__rec_8006F4B4 *)D_8011FC10)->field_8;

    *(s16 *)(p18 + 0x00) = (s16) (((s3 * cos_v - s4 * sin_v) >> 0xF) + sp40);
    *(s16 *)(p18 + 0x02) = (s16) (((s3 * sin_v + s4 * cos_v) >> 0xF) + sp42);
    s3 += scale6;
    *(s16 *)(p18 + 0x0A) = (s16) (((s3 * cos_v - s4 * sin_v) >> 0xF) + sp40);
    *(s16 *)(p18 + 0x0C) = (s16) (((s3 * sin_v + s4 * cos_v) >> 0xF) + sp42);
    s4 += scale6;
    *(s16 *)(p18 + 0x1E) = (s16) (((s3 * cos_v - s4 * sin_v) >> 0xF) + sp40);
    *(s16 *)(p18 + 0x20) = (s16) (((s3 * sin_v + s4 * cos_v) >> 0xF) + sp42);
    s3 -= scale6;
    *(s16 *)(p18 + 0x14) = (s16) (((s3 * cos_v - s4 * sin_v) >> 0xF) + sp40);
    *(s16 *)(p18 + 0x16) = (s16) (((s3 * sin_v + s4 * cos_v) >> 0xF) + sp42);

    scale2 = ((__rec_8006F4B4 *)D_8011FC10)->field_2;
    off12 = ((__rec_8006F4B4 *)D_8011FC10)->field_12;
    sp38 = ((__rec_8006F4B4 *)D_8011FC10)->field_14;

    *(s16 *)(p18 + 0x06) = (s16) (((u32) (*(s16 *)(p18 + 0x00) * scale2) >> 0xE) + off12);
    *(s16 *)(p18 + 0x08) = (s16) (((u32) (*(s16 *)(p18 + 0x02) * scale2) >> 0xE) + sp38);
    *(s16 *)(p18 + 0x10) = (s16) (((u32) (*(s16 *)(p18 + 0x0A) * scale2) >> 0xE) + off12);
    *(s16 *)(p18 + 0x12) = (s16) (((u32) (*(s16 *)(p18 + 0x0C) * scale2) >> 0xE) + sp38);
    *(s16 *)(p18 + 0x1A) = (s16) (((u32) (*(s16 *)(p18 + 0x14) * scale2) >> 0xE) + off12);
    *(s16 *)(p18 + 0x1C) = (s16) (((u32) (*(s16 *)(p18 + 0x16) * scale2) >> 0xE) + sp38);
    *(s16 *)(p18 + 0x24) = (s16) (((u32) (*(s16 *)(p18 + 0x1E) * scale2) >> 0xE) + off12);
    *(s16 *)(p18 + 0x26) = (s16) (((u32) (*(s16 *)(p18 + 0x20) * scale2) >> 0xE) + sp38);
}

