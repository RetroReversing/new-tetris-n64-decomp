#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct {
    u32 ctrl;
    u32 width;
    u32 burst;
    u32 vSync;
    u32 hSync;
    u32 leap;
    u32 hStart;
    u32 xScale;
    u32 vCurrent;
} ViCommonRegs;

typedef struct {
    u32 origin;
    u32 yScale;
    u32 vStart;
    u32 vBurst;
    u32 vIntr;
} ViFieldRegs;

typedef struct {
    u8 type;
    ViCommonRegs comRegs;
    ViFieldRegs fldRegs[2];
} ViMode;

void func_80060D10(ViMode mode);
s32 func_800B6A90(s32);
void osViSetMode(void *);
void osViSetSpecialFeatures(s32);
void osWritebackDCacheAll(void);
extern s32 D_80000300;
extern s32 D_800D0280;
extern s32 D_800D0284;
extern s32 D_800D0288;
extern s32 D_800D028C;
extern s32 D_800D0294;
extern ViMode D_800D9570[];
extern ViMode D_800DA6F0;
extern ViMode D_800DA790;
extern ViMode D_800DA7E0;

void func_80060E30(void) {
    s32 sp5C;

    if (D_800D0288 != 0) {
        if (D_80000300 == 1) {
            func_80060D10(D_800DA6F0);
        }
        if (D_80000300 == 2) {
            func_80060D10(D_800DA790);
        }
        if (D_80000300 == 0) {
            func_80060D10(D_800DA7E0);
        }
        if (D_80000300 == 1) {
            osViSetMode(&D_800D9570[2]);
        }
        if (D_80000300 == 2) {
            osViSetMode(&D_800D9570[30]);
        }
        sp5C = func_800B6A90(0x80401);
        if (D_80000300 == 1) {
            D_800D9570[2].comRegs.width = D_800D028C;
            D_800D9570[2].comRegs.xScale = D_800D0284;
            D_800D9570[2].fldRegs[0].origin = D_800D0294;
            D_800D9570[2].fldRegs[0].yScale = D_800D0280;
        }
        if (D_80000300 == 2) {
            D_800D9570[30].comRegs.width = 0x190;
            D_800D9570[30].comRegs.xScale = 0x280;
            D_800D9570[30].fldRegs[0].origin = 0x320;
            D_800D9570[30].fldRegs[1].origin = 0x320;
            D_800D9570[30].fldRegs[0].yScale = 0x50A;
            D_800D9570[30].fldRegs[1].yScale = 0x50A;
        }
        func_800B6A90(sp5C);
        osWritebackDCacheAll();
        osViSetSpecialFeatures(0x42);
        D_800D0288 = 0;
    }
}

