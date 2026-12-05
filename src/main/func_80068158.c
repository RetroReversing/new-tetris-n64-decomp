#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_80068158(void *arg0, void *arg1) {
    { typedef struct { u8 b[4]; } U4; *(U4 *)((s8 *)arg0 + 2) = *(U4 *)((s8 *)arg1 + 0); }
    *(s16 *)((s8 *)arg0 + 6) = (s16)(((s32)*(s16 *)((s8 *)arg1 + 4) - (s32)*(s16 *)((s8 *)arg1 + 0)) / 20);
    *(s16 *)((s8 *)arg0 + 8) = (s16)(((s32)*(s16 *)((s8 *)arg1 + 6) - (s32)*(s16 *)((s8 *)arg1 + 2)) / 20);
    *(s16 *)((s8 *)arg0 + 0xE) = (s16)(*(u8 *)((s8 *)arg1 + 8) * 0x10);
    *(s16 *)((s8 *)arg0 + 0x10) = (s16)(((s32)*(u8 *)((s8 *)arg1 + 9) * 0x10 - (s32)*(u8 *)((s8 *)arg1 + 8) * 0x10) / 20);
    *(u16 *)((s8 *)arg0 + 0xA) = *(u16 *)((s8 *)arg1 + 0xA);
    *(s16 *)((s8 *)arg0 + 0xC) = (s16)(((s32)*(u16 *)((s8 *)arg1 + 0xC) - (s32)*(u16 *)((s8 *)arg1 + 0xA)) / 20);
}

