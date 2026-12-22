#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { u32 ctrl, width, burst, vSync, hSync, leap, hStart, xScale, vCurrent; } ViComRegs;
typedef struct { u32 origin, yScale, vStart, vBurst, vIntr; } ViFldRegs;
typedef struct { u8 type; ViComRegs comRegs; ViFldRegs fldRegs[2]; } ViMode;
typedef struct { f32 factor; u16 offset; u32 scale; } ViScale;
typedef struct {
    u16 state;
    u16 retraceCount;
    void *framep;
    ViMode *modep;
    u32 control;
    void *msgq;
    void *msg;
    ViScale x;
    ViScale y;
} ViCtx;

extern u32 osVirtualToPhysical(void *);
extern s32 D_800DA84C;
extern ViCtx *D_800DB340;
extern ViCtx *D_800DB344;

void func_800BFD40(void) {
    register ViMode *modep;
    register ViCtx *vc;
    u32 origin;
    u32 hStart;
    u32 vStart;
    u32 nomValue;
    s32 field;

    vc = D_800DB344;
    modep = vc->modep;
    field = *(volatile u32 *)0xA4400010 & 1;
    origin = osVirtualToPhysical(vc->framep) + modep->fldRegs[field].origin;
    if (vc->state & 2) {
        vc->x.scale |= modep->comRegs.xScale & ~0xFFF;
    } else {
        vc->x.scale = modep->comRegs.xScale;
    }
    if (vc->state & 4) {
        nomValue = modep->fldRegs[field].yScale & 0xFFF;
        vc->y.scale = vc->y.factor * nomValue;
        vc->y.scale |= modep->fldRegs[field].yScale & ~0xFFF;
    } else {
        vc->y.scale = modep->fldRegs[field].yScale;
    }
    vStart = modep->fldRegs[field].vStart - (D_800DA84C << 16) + D_800DA84C;
    hStart = modep->comRegs.hStart;
    if (vc->state & 0x20) {
        hStart = 0;
    }
    if (vc->state & 0x40) {
        vc->y.scale = 0;
        origin = osVirtualToPhysical(vc->framep);
    }
    if (vc->state & 0x80) {
        vc->y.scale = (vc->y.offset << 16) & 0x3FF0000;
        origin = osVirtualToPhysical(vc->framep);
    }
    *(volatile u32 *)0xA4400004 = origin;
    *(volatile u32 *)0xA4400008 = modep->comRegs.width;
    *(volatile u32 *)0xA4400014 = modep->comRegs.burst;
    *(volatile u32 *)0xA4400018 = modep->comRegs.vSync;
    *(volatile u32 *)0xA440001C = modep->comRegs.hSync;
    *(volatile u32 *)0xA4400020 = modep->comRegs.leap;
    *(volatile u32 *)0xA4400024 = hStart;
    *(volatile u32 *)0xA4400028 = vStart;
    *(volatile u32 *)0xA440002C = modep->fldRegs[field].vBurst;
    *(volatile u32 *)0xA440000C = modep->fldRegs[field].vIntr;
    *(volatile u32 *)0xA4400030 = vc->x.scale;
    *(volatile u32 *)0xA4400034 = vc->y.scale;
    *(volatile u32 *)0xA4400000 = vc->control;
    D_800DB344 = D_800DB340;
    D_800DB340 = vc;
    *D_800DB344 = *D_800DB340;
}

