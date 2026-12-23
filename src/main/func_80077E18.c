#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern u8 D_800D2CD0[];
extern s16 D_800D2D70;

/**
 * Adds the scaled weight associated with each byte in a zero terminated encoded letter sequence.
 * Returns zero when the first piece weight is zero.
 */
s32 func_80077E18(s32 *pieceWeights, u8 *encodedLetters) {
    s32 letterIndex;
    s32 totalWeight;

    if (*pieceWeights == 0) {
        return 0;
    }
    letterIndex = 0;
    totalWeight = 0;
    if (*encodedLetters != 0) {
        do {
            totalWeight += (*(s16 *)((u8 *)pieceWeights + D_800D2CD0[encodedLetters[letterIndex]] * 2 + 4) << 0xC) / (s16)D_800D2D70;
            letterIndex += 1;
        } while (encodedLetters[letterIndex] != 0);
    }
    return totalWeight;
}

