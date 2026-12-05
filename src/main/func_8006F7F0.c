#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern u8 D_800D0560;
extern u8 *D_800E20C0;
extern u8 D_8011FC54;

void func_8006F7F0(s32 arg0) {
    register u8 *p;
    u8 *sp20;
    u8 *sp1C;
    u8 *sp18;
    u8 *sp14;
    u8 *sp10;
    u8 *spC;
    u8 *sp8;
    u8 *sp4;
    u8 *sp0;

    p = D_800E20C0;
    sp20 = p;
    ((s32 *)sp20)[0] = 0xE8000000;
    ((s32 *)sp20)[1] = 0;
    p += 8;
    sp1C = p;
    ((s32 *)sp1C)[0] = 0xF5900000;
    ((s32 *)sp1C)[1] = 0x07000000;
    p += 8;
    sp18 = p;
    ((s32 *)sp18)[0] = 0xE6000000;
    ((s32 *)sp18)[1] = 0;
    p += 8;
    sp14 = p;
    ((s32 *)sp14)[0] = 0xFD900FFF;
    ((s32 *)sp14)[1] = arg0;
    p += 8;
    sp10 = p;
    ((s32 *)sp10)[0] = 0xF3000000;
    ((s32 *)sp10)[1] = 0x0701F800;
    p += 8;
    spC = p, ((s32 *)spC)[0] = ((D_800D0560 & 7) << 8) | 0xD7000000 | 2;
    ((s32 *)spC)[1] = 0x80008000;
    p += 8;
    sp8 = p;
    ((s32 *)sp8)[0] = 0xE8000000;
    ((s32 *)sp8)[1] = 0;
    p += 8;
    sp4 = p;
    ((s32 *)sp4)[0] = 0xF5880200;
    ((s32 *)sp4)[1] = ((D_800D0560 & 7) << 24) | 0x80000 | 0x200;
    p += 8;
    sp0 = p;
    ((s32 *)sp0)[0] = 0xF2000000;
    ((s32 *)sp0)[1] = ((D_800D0560 & 7) << 24) | 0x1C000 | 0x1C;
    D_8011FC54 = D_800D0560;
    D_800D0560 ^= 2;
    p += 8;
    D_800E20C0 = p;
}

