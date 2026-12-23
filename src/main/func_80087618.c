#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern u16 audioVolumeTable[0x100];
extern u16 masterAudioVolume;
f32 audioLevelToLinear(f32);

/**
 * Clamps the master audio volume to its supported range and rebuilds the 256-entry volume lookup table
 * using the game's audio level curve.
 */
void func_80087618(u16 arg0) {
    u16 i;

    if (arg0 >= 0x8000) {
        arg0 = 0x7FFF;
    }
    masterAudioVolume = arg0;
    for (i = 0; i < 0x100; i++) {
        audioVolumeTable[i] = (u16)(audioLevelToLinear((f32)i) * (f32)arg0 / 16.0f);
    }
}

