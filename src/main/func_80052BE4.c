#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_8004A5A0(s32, s32, s32);
extern u16 *D_800CFF80;
extern u16 *D_800CFF84;
extern u16 *D_800CFF88;

void func_80052BE4(void *arg0, s32 arg1) {
    switch (arg1) {
        case 0:
            *(u16 **) arg0 = D_800CFF80;
            break;
        case 1:
            *(u16 **) arg0 = D_800CFF84;
            break;
        case 2:
            *(u16 **) arg0 = D_800CFF88;
            break;
        default:
            func_8004A5A0((s32) "invalid type", (s32) "gamefinish.c", 0x7F);
            break;
    }
    *(s16 *)((s8 *) arg0 + 4) = *(s16 *)((s8 *) arg0 + 8) - ((s32) **(u16 **) arg0 >> 1);
    *(s16 *)((s8 *) arg0 + 6) = *(s16 *)((s8 *) arg0 + 0xA) - ((s32) *(u16 *)((s8 *) *(u16 **) arg0 + 2) >> 1);
    *(s16 *)((s8 *) arg0 + 0x10) = 0x3C00;
    *(s16 *)((s8 *) arg0 + 0x12) = -*(s16 *)((s8 *) arg0 + 0x10) / 150;
    *(s16 *)((s8 *) arg0 + 0xC) = 0;
    *(s16 *)((s8 *) arg0 + 0xE) = 0x333;
    *(s16 *)((s8 *) arg0 + 0x14) = 0;
    *(s16 *)((s8 *) arg0 + 0x16) = 0xCC;
}

