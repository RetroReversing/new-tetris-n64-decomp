#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { u8 b[4]; } U4;
typedef struct { s16 a, b; } H4;
extern void *D_800D0110[];
extern void func_8004A5A0(void *, void *, s32);
extern U4 *func_80066AA8(U4 *, u8);
extern U4 *func_80066B3C(U4 *, u8);
extern void func_80068158(void *, void *);

void func_800685AC(u8 *arg0, void *arg1, void *arg2, u8 arg3) {
    register void *temp_s0;
    H4 sp28;
    H4 sp24;

    temp_s0 = D_800D0110[*(u8 *)((s8 *)arg0 + 0)];

    switch (arg3) {
    case 0:
        func_80066AA8((U4 *)&sp28, *(u8 *)((s8 *)arg0 + 0));
        func_80066B3C((U4 *)&sp24, *(u8 *)((s8 *)arg0 + 0));
        *(U4 *)((s8 *)arg0 + 2) = *(U4 *)((s8 *)arg1 + 0);
        *(s16 *)((s8 *)arg0 + 6) = (s16)(((s32)sp28.a - (s32)*(s16 *)((s8 *)arg0 + 2)) / 20);
        *(s16 *)((s8 *)arg0 + 8) = (s16)(((s32)sp28.b - (s32)*(s16 *)((s8 *)arg0 + 4)) / 20);
        *(U4 *)((s8 *)arg0 + 0xA) = *(U4 *)((s8 *)temp_s0 + 0xA);
        *(s16 *)((s8 *)arg0 + 0xE) = (s16)(((s32)sp24.a - (s32)*(s16 *)((s8 *)arg0 + 0xA)) / 20);
        *(s16 *)((s8 *)arg0 + 0x10) = (s16)(((s32)sp24.b - (s32)*(s16 *)((s8 *)arg0 + 0xC)) / 20);
        break;
    case 1:
    case 2:
    case 3:
        *(U4 *)((s8 *)arg0 + 2) = *(U4 *)((s8 *)arg1 + 0);
        *(s16 *)((s8 *)arg0 + 6) = (s16)(((s32)*(s16 *)((s8 *)arg1 + 4) - (s32)*(s16 *)((s8 *)arg1 + 0)) / 20);
        *(s16 *)((s8 *)arg0 + 8) = (s16)(((s32)*(s16 *)((s8 *)arg1 + 6) - (s32)*(s16 *)((s8 *)arg1 + 2)) / 20);
        *(U4 *)((s8 *)arg0 + 0xA) = *(U4 *)((s8 *)temp_s0 + 0xA);
        *(s16 *)((s8 *)arg0 + 0xE) = 0;
        *(s16 *)((s8 *)arg0 + 0x10) = 0;
        break;
    default:
        func_8004A5A0("oh oh", "nextpieces.c", 0xE7);
        break;
    }
    *(s16 *)((s8 *)arg0 + 0x16) = (s16)(*(u8 *)((s8 *)arg1 + 8) * 0x10);
    *(s16 *)((s8 *)arg0 + 0x18) = (s16)(((s32)*(u8 *)((s8 *)arg1 + 9) * 0x10 - (s32)*(u8 *)((s8 *)arg1 + 8) * 0x10) / 20);
    *(u16 *)((s8 *)arg0 + 0x12) = *(u16 *)((s8 *)arg1 + 0xA);
    *(s16 *)((s8 *)arg0 + 0x14) = (s16)(((s32)*(u16 *)((s8 *)arg1 + 0xC) - (s32)*(u16 *)((s8 *)arg1 + 0xA)) / 20);
    func_80068158((s8 *)arg0 + 0x518, arg2);
}

