#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
extern s32 randomSeeds;
/**
 * Advances the game's pseudorandom number generator state and returns the new value. Piece selection
 * and random float generation use this shared sequence.
 */
s32 func_800A35AC(void) {
    return randomSeeds = (randomSeeds * 0x2711) + 0x186A1;
}


