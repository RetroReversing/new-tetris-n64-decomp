#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern char D_80110A00[];

void func_8007AB10(u8 arg0, u8 *arg1) {
    s32 i;
    u8 *dst;

    dst = (u8 *)(D_80110A00 + 0xE13C + arg0 * 0xD8);
    for (i = 0; i < 8; i++) {
        dst[i] = arg1[i];
    }
    dst[8] = 0;
    dst[9] = arg1[9];
    dst[10] = arg1[10];
    dst[0xD4] = arg1[0xB];
    if (*(u8 **)(arg1 + 0xC) != NULL) {
        dst[0xB] = (*(u8 **)(arg1 + 0xC))[0xB];
        for (i = 0; i < 5; i++) {
            *(s32 *)(dst + i * 4 + 0xC) = *(s32 *)(*(u8 **)(arg1 + 0xC) + i * 4 + 0xC);
            *(s32 *)(dst + i * 4 + 0x20) = *(s32 *)(*(u8 **)(arg1 + 0xC) + i * 4 + 0x20);
            *(s32 *)(dst + i * 4 + 0x34) = *(s32 *)(*(u8 **)(arg1 + 0xC) + i * 4 + 0x34);
            *(s32 *)(dst + i * 4 + 0x48) = *(s32 *)(*(u8 **)(arg1 + 0xC) + i * 4 + 0x48);
            *(s32 *)(dst + i * 4 + 0x5C) = *(s32 *)(*(u8 **)(arg1 + 0xC) + i * 4 + 0x5C);
            *(s32 *)(dst + i * 4 + 0x70) = *(s32 *)(*(u8 **)(arg1 + 0xC) + i * 4 + 0x70);
            *(s32 *)(dst + i * 4 + 0x84) = *(s32 *)(*(u8 **)(arg1 + 0xC) + i * 4 + 0x84);
            *(s32 *)(dst + i * 4 + 0x98) = *(s32 *)(*(u8 **)(arg1 + 0xC) + i * 4 + 0x98);
            *(s32 *)(dst + i * 4 + 0xAC) = *(s32 *)(*(u8 **)(arg1 + 0xC) + i * 4 + 0xAC);
        }
        *(u16 *)(dst + 0xC0) = *(u16 *)(*(u8 **)(arg1 + 0xC) + 0xC0);
        *(u16 *)(dst + 0xC2) = *(u16 *)(*(u8 **)(arg1 + 0xC) + 0xC2);
        *(s32 *)(dst + 0xC4) = *(s32 *)(*(u8 **)(arg1 + 0xC) + 0xC4);
        *(s32 *)(dst + 0xC8) = *(s32 *)(*(u8 **)(arg1 + 0xC) + 0xC8);
        *(s32 *)(dst + 0xCC) = *(s32 *)(*(u8 **)(arg1 + 0xC) + 0xCC);
        dst[0xD0] = 0;
        return;
    }
    dst[0xB] = 0;
    for (i = 0; i < 5; i++) {
        *(s32 *)(dst + i * 4 + 0xC) = 0;
        *(s32 *)(dst + i * 4 + 0x20) = 0;
        *(s32 *)(dst + i * 4 + 0x34) = 0;
        *(s32 *)(dst + i * 4 + 0x48) = 0;
        *(s32 *)(dst + i * 4 + 0x5C) = 0;
        *(s32 *)(dst + i * 4 + 0x70) = 0;
        *(s32 *)(dst + i * 4 + 0x84) = 0;
        *(s32 *)(dst + i * 4 + 0x98) = 0;
        *(s32 *)(dst + i * 4 + 0xAC) = 0;
    }
    *(u16 *)(dst + 0xC0) = 0;
    *(u16 *)(dst + 0xC2) = 0;
    *(s32 *)(dst + 0xC4) = 0;
    *(s32 *)(dst + 0xC8) = 0;
    *(s32 *)(dst + 0xCC) = 0;
    dst[0xD0] = 0;
}

