#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
/**
 * Clamps the progress range endpoints to 0 through 1000 and adjusts equal endpoints to avoid a zero
 * range. It stores the endpoints and two fixed point coefficients used to map progress across the
 * range.
 */
void func_800A49B0(void *state, s32 startValue, s32 endValue) {
    s32 range;
    if (startValue < 0) startValue = 0;
    if (startValue > 1000) startValue = 1000;
    if (endValue < 0) endValue = 0;
    if (endValue > 1000) endValue = 1000;
    if (startValue == endValue) {
        startValue--;
        if (startValue < 0) { startValue++; endValue++; }
    }
    range = endValue - startValue;
    *(s32 *)((u8 *)state + 0x1D8) = startValue;
    *(s32 *)((u8 *)state + 0x1DC) = endValue;
    *(s32 *)((u8 *)state + 0x1E0) = 128000 / range;
    *(s32 *)((u8 *)state + 0x1E4) = ((500 - startValue) * 256) / range;
}

