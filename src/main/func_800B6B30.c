#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
typedef struct { u32 inst1, inst2, inst3, inst4; } ExcVec;

u32 __osGetSR(void);
void __osSetSR(u32);
u32 __osSetFpcCsr(u32);
s32 readPhysicalAddressWord(u32, u32 *);
s32 writeSerialInterfaceWord(u32, u32);
s32 osPiRawReadIo(u32, u32 *);
void osWritebackDCache(void *, s32);
void osInvalICache(void *, s32);
void configureParallelInterfaceHandles(void);
void osUnmapTLBAll(void);
void osMapTLBRdb(void);
void bzero(void *, s32);
extern ExcVec func_800BB7D0;
extern s32 D_8012CF50;
u64 D_800DA740;
extern s32 D_800DA748;
extern ExcVec D_80000000;
extern s32 gVideoModeSelection;
extern s32 selectedVideoModeId;
extern s32 D_8000031C;

/**
 * Initializes CPU exception vectors, memory mapping, available RAM, and video interface timing before
 * enabling the N64 hardware subsystems.
 */
void func_800B6B30(void) {
    u32 ramEnd;
    u32 memoryConfig = 0;

    D_8012CF50 = 1;
    __osSetSR(__osGetSR() | 0x20000000);
    __osSetFpcCsr(0x01000800);
    while (readPhysicalAddressWord(0x1FC007FC, &ramEnd)) {
    }
    while (writeSerialInterfaceWord(0x1FC007FC, ramEnd | 8)) {
    }
    *(ExcVec *) 0x80000000 = func_800BB7D0;
    *(ExcVec *) 0x80000080 = func_800BB7D0;
    *(ExcVec *) 0x80000100 = func_800BB7D0;
    *(ExcVec *) 0x80000180 = func_800BB7D0;
    osWritebackDCache((void *) 0x80000000, 0x190);
    osInvalICache((void *) 0x80000000, 0x190);
    configureParallelInterfaceHandles();
    osUnmapTLBAll();
    osMapTLBRdb();
    osPiRawReadIo(4, &memoryConfig);
    memoryConfig &= ~0xF;
    if (memoryConfig) {
        D_800DA740 = memoryConfig;
    }
    D_800DA740 = D_800DA740 * 3 / 4;
    if (selectedVideoModeId == 0) {
        bzero(&D_8000031C, 0x40);
    }
    if (gVideoModeSelection == 0) {
        D_800DA748 = 0x02F5B2D2;
    } else if (gVideoModeSelection == 2) {
        D_800DA748 = 0x02E6025C;
    } else {
        D_800DA748 = 0x02E6D354;
    }
    *(volatile u32 *) 0xA4500008 = 1;
    *(volatile u32 *) 0xA4500010 = 0x3FFF;
    *(volatile u32 *) 0xA4500014 = 0xF;
}

