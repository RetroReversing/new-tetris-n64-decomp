#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { u8 b[4]; } U4;

extern u8 *D_8011FB80;

void func_80068B7C(u8 *arg0) {
    register u8 *trail = D_8011FB80 + 2;
    register s32 i;
    u8 spC[3];
    u8 sp4[6];

    *(u8 *)(spC + 0) = arg0[0x11];
    *(u8 *)(spC + 2) = arg0[0x10];
    *(u8 *)(spC + 1) = (*(u8 *)(spC + 0) + *(u8 *)(spC + 2)) >> 1;
    *(u16 *)(sp4 + 0) = *(u16 *)(arg0 + 0x14);
    *(u16 *)(sp4 + 4) = *(u16 *)(arg0 + 0x12);
    *(u16 *)(sp4 + 2) = (*(u16 *)(sp4 + 0) + *(u16 *)(sp4 + 4)) >> 1;

    for (i = 0; i < 4; i++) {
        *(U4 *)(trail + i * 0xE) = *(U4 *)((u8 *)arg0 + i * 4);
    }

    *(U4 *)(trail + 0x12) = *(U4 *)(arg0 + 0);
    *(U4 *)(trail + 0x20) = *(U4 *)(arg0 + 4);
    *(U4 *)(trail + 0x2E) = *(U4 *)(arg0 + 8);
    trail[0x32] = 0;
    trail[0x33] = *(u8 *)(spC + 2);
    trail[0x24] = *(u8 *)(spC + 2);
    trail[0x25] = *(u8 *)(spC + 1);
    trail[0x16] = *(u8 *)(spC + 1);
    trail[0x17] = *(u8 *)(spC + 0);
    trail[8] = *(u8 *)(spC + 0);
    trail[9] = -1;
    *(u16 *)(trail + 0x34) = *(u16 *)(sp4 + 4);
    *(u16 *)(trail + 0x36) = *(u16 *)(sp4 + 4);
    *(u16 *)(trail + 0x26) = *(u16 *)(sp4 + 4);
    *(u16 *)(trail + 0x28) = *(u16 *)(sp4 + 2);
    *(u16 *)(trail + 0x18) = *(u16 *)(sp4 + 2);
    *(u16 *)(trail + 0x1A) = *(u16 *)(sp4 + 0);

    i = 0;
    *(u16 *)(trail + 0xA) = *(u16 *)(sp4 + 0);
    *(s16 *)(trail + 0xC) = 0x100;
    for (; i < 4; i++) {
        *(U4 *)(trail + 0x38 + i * 0xE) = *(U4 *)((u8 *)arg0 + i * 4);
    }

    *(U4 *)(trail + 0x66) = *(U4 *)(arg0 + 8);
    *(U4 *)(trail + 0x58) = *(U4 *)(arg0 + 4);
    *(U4 *)(trail + 0x4A) = *(U4 *)(arg0 + 0);
    *(U4 *)(trail + 0x3C) = *(U4 *)(arg0 + 0);
    trail[0x6A] = 0;
    trail[0x6B] = (*(u8 *)(spC + 2) * 0xAA) >> 8;
    trail[0x5C] = (*(u8 *)(spC + 2) * 0xAA) >> 8;
    trail[0x5D] = (*(u8 *)(spC + 1) * 0xAA) >> 8;
    trail[0x4E] = (*(u8 *)(spC + 1) * 0xAA) >> 8;
    trail[0x4F] = (*(u8 *)(spC + 0) * 0xAA) >> 8;
    trail[0x40] = (*(u8 *)(spC + 0) * 0xAA) >> 8;
    trail[0x41] = 0;
    *(u16 *)(trail + 0x6C) = *(u16 *)(sp4 + 4);
    *(u16 *)(trail + 0x6E) = *(u16 *)(sp4 + 4);
    *(u16 *)(trail + 0x5E) = *(u16 *)(sp4 + 4);
    *(u16 *)(trail + 0x60) = *(u16 *)(sp4 + 2);
    *(u16 *)(trail + 0x50) = *(u16 *)(sp4 + 2);
    *(u16 *)(trail + 0x52) = *(u16 *)(sp4 + 0);
    *(u16 *)(trail + 0x42) = *(u16 *)(sp4 + 0);
    *(u16 *)(trail + 0x44) = *(u16 *)(sp4 + 0);
}

