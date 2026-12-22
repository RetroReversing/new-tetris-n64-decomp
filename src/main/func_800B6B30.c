#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { u32 inst1, inst2, inst3, inst4; } ExcVec;

u32 __osGetSR(void);
void __osSetSR(u32);
u32 __osSetFpcCsr(u32);
s32 func_800BF2D0(u32, u32 *);
s32 func_800BF320(u32, u32);
s32 osPiRawReadIo(u32, u32 *);
void osWritebackDCache(void *, s32);
void osInvalICache(void *, s32);
void func_800B6DF0(void);
void osUnmapTLBAll(void);
void osMapTLBRdb(void);
void bzero(void *, s32);
extern ExcVec func_800BB7D0;
extern s32 D_8012CF50;
u64 D_800DA740;
extern s32 D_800DA748;
extern ExcVec D_80000000;
extern s32 D_80000300;
extern s32 D_8000030C;
extern s32 D_8000031C;

void func_800B6B30(void) {
    u32 sp34;
    u32 sp30 = 0;

    D_8012CF50 = 1;
    __osSetSR(__osGetSR() | 0x20000000);
    __osSetFpcCsr(0x01000800);
    while (func_800BF2D0(0x1FC007FC, &sp34)) {
    }
    while (func_800BF320(0x1FC007FC, sp34 | 8)) {
    }
    *(ExcVec *) 0x80000000 = func_800BB7D0;
    *(ExcVec *) 0x80000080 = func_800BB7D0;
    *(ExcVec *) 0x80000100 = func_800BB7D0;
    *(ExcVec *) 0x80000180 = func_800BB7D0;
    osWritebackDCache((void *) 0x80000000, 0x190);
    osInvalICache((void *) 0x80000000, 0x190);
    func_800B6DF0();
    osUnmapTLBAll();
    osMapTLBRdb();
    osPiRawReadIo(4, &sp30);
    sp30 &= ~0xF;
    if (sp30) {
        D_800DA740 = sp30;
    }
    D_800DA740 = D_800DA740 * 3 / 4;
    if (D_8000030C == 0) {
        bzero(&D_8000031C, 0x40);
    }
    if (D_80000300 == 0) {
        D_800DA748 = 0x02F5B2D2;
    } else if (D_80000300 == 2) {
        D_800DA748 = 0x02E6025C;
    } else {
        D_800DA748 = 0x02E6D354;
    }
    *(volatile u32 *) 0xA4500008 = 1;
    *(volatile u32 *) 0xA4500010 = 0x3FFF;
    *(volatile u32 *) 0xA4500014 = 0xF;
}

