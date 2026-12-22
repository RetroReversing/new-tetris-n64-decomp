#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { u8 a, b, c, d; } Be32;
typedef struct { u8 pad[0x18]; struct { s32 w[4]; } e[1]; } Bank;
typedef struct { s16 a; s16 b; u8 c; } VCfg;
void func_8008756C(u8 *);
void func_8008BF58(u8 *, void *);
void func_8008C014(u8 *, void *);
void func_8008EFA0(s32, u8 *);
void func_800B3BFC(char *, ...);
s32 alSynStopVoice(s32, void *);
void osCreateMesgQueue(void *, void *, s32);
extern s32 D_800D3B3C;
extern u8 D_80128CE0[], D_80128CF8[], D_80128D18[], D_80128D30[], D_80128D50[], D_80128D88[];

s32 func_80086138(u8 *arg0, u8 *arg1, s32 arg2, u8 arg3) {
    s32 i;
    u8 *sp38;
    u8 *sp34;
    u8 *sp30;
    VCfg sp28;

    D_800D3B3C = 0;
    sp28.a = 10;
    sp28.b = 0;
    sp28.c = 0;
    if (arg3 == 2) {
        for (i = 0; i < 16; i++) {
            sp30 = *(u8 **)(arg0 + 0x43C) + i * 0x2C;
            if (sp30[0x27] != 0) {
                sp30[0x27] = 0;
                alSynStopVoice(*(s32 *)(arg0 + 0x14), (void *)sp30);
            }
        }
    }
    if (arg3 == 1) {
        osCreateMesgQueue(D_80128CE0, D_80128CF8, 8);
        osCreateMesgQueue(D_80128D18, D_80128D30, 8);
        osCreateMesgQueue(D_80128D50, D_80128CF8, 8);
        osCreateMesgQueue(D_80128D88, D_80128D30, 8);
    }
    func_8008BF58(arg1, arg0 + 0x418);
    arg1 += 0xE;
    *(s32 *)(arg0 + 0x440) = arg0[0x41C];
    func_800B3BFC("Number of Channels: %x \n", arg0[0x41C]);
    *(s32 *)(arg0 + 0x1574) = *(s32 *)(arg0 + 0x1590);
    *(s32 *)(arg0 + 0x444) = *(s32 *)(arg0 + 0x1574);
    *(s32 *)(arg0 + 0x448) = *(s32 *)(arg0 + 0x444);
    *(s32 *)(arg0 + 0x1574) += (*(s32 *)(arg0 + 0x420) + 0xF) & ~0xF;
    D_800D3B3C += (*(s32 *)(arg0 + 0x420) + 0xF) & ~0xF;
    *(s32 *)(arg0 + 0x420) -= 4;
    sp38 = arg1 + (arg0[0x41D] << 4);
    *(s32 *)(arg0 + 0x450) = (((Be32 *)sp38)->a << 24) + (((Be32 *)sp38)->d + (((Be32 *)sp38)->c << 8) + (((Be32 *)sp38)->b << 16));
    sp38 += 4;
    sp34 = *(u8 **)(arg0 + 0x444);
    i = *(s32 *)(arg0 + 0x420);
    func_800B3BFC("Stream Size: $%x %d bytes at: %x\n", i, i, sp34);
    while (i--) {
        *(s8 *)sp34++ = *(s8 *)sp38++;
    }
    func_8008EFA0(*(s32 *)(arg0 + 0x444), arg0 + 0x458);
    func_8008756C(arg0);
    for (i = 0; i < arg0[0x41D]; i++) {
        func_8008C014(arg1, &((Bank *)arg0)->e[i]);
        arg1 += 0x10;
    }
    arg0[0x1572] = 0;
    arg0[0x1570] = 1;
    arg0[0x1571] = 1;
    return arg2;
}

