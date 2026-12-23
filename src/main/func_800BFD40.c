#include "decompdecomp_sync_6133539f3479c4b00ea5.h"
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

/** Programs the active video mode registers from the current VI context, then rotates the current and next contexts. */
void func_800BFD40(void) {
    register ViMode *videoMode;
    register ViCtx *videoContext;
    u32 framebufferOrigin;
    u32 horizontalStart;
    u32 verticalStart;
    u32 scaledYValue;
    s32 fieldIndex;

    videoContext = D_800DB344;
    videoMode = videoContext->modep;
    fieldIndex = *(volatile u32 *)0xA4400010 & 1;
    framebufferOrigin = osVirtualToPhysical(videoContext->framep) + videoMode->fldRegs[fieldIndex].origin;
    if (videoContext->state & 2) {
        videoContext->x.scale |= videoMode->comRegs.xScale & ~0xFFF;
    } else {
        videoContext->x.scale = videoMode->comRegs.xScale;
    }
    if (videoContext->state & 4) {
        scaledYValue = videoMode->fldRegs[fieldIndex].yScale & 0xFFF;
        videoContext->y.scale = videoContext->y.factor * scaledYValue;
        videoContext->y.scale |= videoMode->fldRegs[fieldIndex].yScale & ~0xFFF;
    } else {
        videoContext->y.scale = videoMode->fldRegs[fieldIndex].yScale;
    }
    verticalStart = videoMode->fldRegs[fieldIndex].vStart - (D_800DA84C << 16) + D_800DA84C;
    horizontalStart = videoMode->comRegs.hStart;
    if (videoContext->state & 0x20) {
        horizontalStart = 0;
    }
    if (videoContext->state & 0x40) {
        videoContext->y.scale = 0;
        framebufferOrigin = osVirtualToPhysical(videoContext->framep);
    }
    if (videoContext->state & 0x80) {
        videoContext->y.scale = (videoContext->y.offset << 16) & 0x3FF0000;
        framebufferOrigin = osVirtualToPhysical(videoContext->framep);
    }
    *(volatile u32 *)0xA4400004 = framebufferOrigin;
    *(volatile u32 *)0xA4400008 = videoMode->comRegs.width;
    *(volatile u32 *)0xA4400014 = videoMode->comRegs.burst;
    *(volatile u32 *)0xA4400018 = videoMode->comRegs.vSync;
    *(volatile u32 *)0xA440001C = videoMode->comRegs.hSync;
    *(volatile u32 *)0xA4400020 = videoMode->comRegs.leap;
    *(volatile u32 *)0xA4400024 = horizontalStart;
    *(volatile u32 *)0xA4400028 = verticalStart;
    *(volatile u32 *)0xA440002C = videoMode->fldRegs[fieldIndex].vBurst;
    *(volatile u32 *)0xA440000C = videoMode->fldRegs[fieldIndex].vIntr;
    *(volatile u32 *)0xA4400030 = videoContext->x.scale;
    *(volatile u32 *)0xA4400034 = videoContext->y.scale;
    *(volatile u32 *)0xA4400000 = videoContext->control;
    D_800DB344 = D_800DB340;
    D_800DB340 = videoContext;
    *D_800DB344 = *D_800DB340;
}
