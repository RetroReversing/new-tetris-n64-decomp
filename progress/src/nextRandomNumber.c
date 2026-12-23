extern s32 randomSeeds;
/**
 * Advances the game's pseudorandom number generator state and returns the new value. Piece selection
 * and random float generation use this shared sequence.
 */
s32 nextRandomNumber(void) {
    return randomSeeds = (randomSeeds * 0x2711) + 0x186A1;
}

