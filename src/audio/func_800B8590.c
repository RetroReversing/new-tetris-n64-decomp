#include "decompdecomp_sync_6133539f3479c4b00ea5.h"
#line 1 "func.c"
extern s32 D_800DA748;
extern s32 D_A4500010;
extern s32 D_A4500014;

/**
 * Calculates the audio clock divider for the requested rate, programs the audio hardware registers,
 * and returns the resulting rate. It is called during audio manager setup.
 */
s32 func_800B8590(s32 requestedRate) {
    s32 *dacRateRegister = (s32 *)0xA4500010;
    s32 *dacDividerRegister = (s32 *)0xA4500014;
    f32 requestedRateFloat;
    s32 roundedClockDivider;
    u8 dacDivider;
    u32 dividerEstimate;
    f32 clockDividerFloat;

    requestedRateFloat = (f32) (u32) requestedRate;
    clockDividerFloat = ((f32) D_800DA748 / requestedRateFloat) + 0.5f;
    roundedClockDivider = (u32) clockDividerFloat;
    if ((u32) roundedClockDivider < 0x84U) {
        return -1;
    }
    dividerEstimate = (u32) roundedClockDivider / 66U;
    dacDivider = dividerEstimate;
    if (dacDivider >= 0x11) {
        dacDivider = 0x10;
    }
    *dacRateRegister = roundedClockDivider - 1;
    *dacDividerRegister = dacDivider - 1;
    return D_800DA748 / roundedClockDivider;
}

