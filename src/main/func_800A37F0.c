#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
extern s32 randomSeeds[];

/**
 * Advances the selected random number stream with the game's linear congruential generator and returns
 * its new seed.
 */
s32 func_800A37F0(u8 streamIndex) {
    register s32 *seed;
    seed = &randomSeeds[streamIndex];
    *seed = *seed * 0x2711 + 0x186A1;
    return *seed;
}

