#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
/**
 * Fills a coefficient matrix for cubic smooth-step interpolation at the supplied time.
 */
void func_800B0F08(void *coefficients, f32 time) {
    f32 sixTimesTimeCubed;
    f32 timeSquared;
    f32 timeCubed;
    f32 twiceTimeSquared;

    timeSquared = time * time;
    timeCubed = timeSquared * time;
    sixTimesTimeCubed = 6.0f * timeCubed;
    twiceTimeSquared = timeSquared + timeSquared;
    *(f32 *)((char *)coefficients + 0x18) = time;
    *(f32 *)((char *)coefficients + 0xC) = 1.0f;
    *(f32 *)((char *)coefficients + 0) = 0.0f;
    *(f32 *)((char *)coefficients + 0x14) = timeSquared;
    *(f32 *)((char *)coefficients + 4) = 0.0f;
    *(f32 *)((char *)coefficients + 8) = 0.0f;
    *(f32 *)((char *)coefficients + 0x1C) = 0.0f;
    *(f32 *)((char *)coefficients + 0x10) = timeCubed;
    *(f32 *)((char *)coefficients + 0x28) = 0.0f;
    *(f32 *)((char *)coefficients + 0x2C) = 0.0f;
    *(f32 *)((char *)coefficients + 0x34) = 0.0f;
    *(f32 *)((char *)coefficients + 0x38) = 0.0f;
    *(f32 *)((char *)coefficients + 0x3C) = 0.0f;
    *(f32 *)((char *)coefficients + 0x20) = sixTimesTimeCubed;
    *(f32 *)((char *)coefficients + 0x30) = sixTimesTimeCubed;
    *(f32 *)((char *)coefficients + 0x24) = twiceTimeSquared;
}

