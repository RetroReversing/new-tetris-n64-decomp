#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern f64 D_800DDFE0;
extern f64 D_800DDFE8;
f32 cosineApproximation(f32);
f32 sineApproximation(f32);

/**
 * Fills each ripple segment with its oscillating position and height values. The angle advances across
 * the segment array while the radius decays by a fixed factor.
 */
void func_8007D510(void *ripple, f32 angle, f32 radius, f32 waveFrequency, f32 phase, f32 height) {
    s32 segmentIndex;
    u8 *segment;
    f32 inverseSegmentCount;
    f32 segmentAngle;
    f32 angleStep;
    f32 segmentHeight;
    f32 unitScale;

    segment = (*(u8 **)((s8 *)ripple + 0xC4));
    inverseSegmentCount = (f32)(1.0 / (f64)(*(s32 *)((s8 *)ripple + 0xC0)));
    segmentAngle = 0.0f;
    angleStep = (f32)((f64)angle * D_800DDFE0 * (f64)inverseSegmentCount);
    unitScale = 1.0f;
    for (segmentIndex = 0; segmentIndex < *(s32 *)((s8 *)ripple + 0xC0); segmentIndex++, segment += 0x28, segmentAngle += angleStep) {
        segmentHeight = (f32)(((f64)cosineApproximation(segmentAngle * waveFrequency) + 1.0) * (f64)height);
        *(f32 *)((s8 *)segment + 4) = sineApproximation(segmentAngle + phase) * radius;
        *(f32 *)((s8 *)segment + 0xC) = segmentHeight;
        *(f32 *)((s8 *)segment + 8) = cosineApproximation(segmentAngle + phase) * radius;
        radius = (f32)((f64)radius * D_800DDFE8);
    }
}

