extern s32 randomSeeds[];

/**
 * Advances the selected random number stream with the game's linear congruential generator and returns
 * its new seed.
 */
s32 advanceRandomSeed(u8 streamIndex) {
    register s32 *seed;
    seed = &randomSeeds[streamIndex];
    *seed = *seed * 0x2711 + 0x186A1;
    return *seed;
}
