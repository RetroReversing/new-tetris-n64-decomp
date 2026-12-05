#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern s32 D_80000400;
extern s32 D_800CFD50;

s32 func_80048A6C(u8 *arg0, s32 arg1) {
    u8 *sp14;
    u8 *sp10;
    u8 *spC;
    u8 *sp8;
    u8 *sp4;
    u8 *sp0;

    sp14 = arg0;
    *(s32 *)sp14 = 0xE3000A01;
    *(s32 *)(sp14 + 4) = 0x300000;
    arg0 += 8;
    sp10 = arg0;
    *(s32 *)sp10 = 0xE200001C;
    *(s32 *)(sp10 + 4) = 0;
    arg0 += 8;
    spC = arg0;
    *(s32 *)spC = 0xF7000000;
    *(s32 *)(spC + 4) = 0xFFFCFFFC;
    arg0 += 8;
    sp8 = arg0;
    *(s32 *)sp8 = ((D_800CFD50 - 1) & 0xFFF) | 0xFF100000;
    *(s32 **)(sp8 + 4) = (s32 *)((u32)&D_80000400 + 0x80000000);
    arg0 += 8;
    sp4 = arg0;
    *(s32 *)sp4 = 0xF663C4AC;
    *(s32 *)(sp4 + 4) = 0;
    arg0 += 8;
    sp0 = arg0;
    *(s32 *)sp0 = 0xE7000000;
    *(s32 *)(sp0 + 4) = 0;
    arg0 += 8;
    return (s32)arg0;
}

