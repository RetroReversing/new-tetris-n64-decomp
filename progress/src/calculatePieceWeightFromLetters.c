extern u8 glyphAdvanceIndexByCharacter[];
extern s16 D_800D2D70;

/**
 * Adds the scaled weight associated with each byte in a zero terminated encoded letter sequence.
 * Returns zero when the first piece weight is zero.
 */
s32 calculatePieceWeightFromLetters(s32 *pieceWeights, u8 *encodedLetters) {
    s32 letterIndex;
    s32 totalWeight;

    if (*pieceWeights == 0) {
        return 0;
    }
    letterIndex = 0;
    totalWeight = 0;
    if (*encodedLetters != 0) {
        do {
            totalWeight += (*(s16 *)((u8 *)pieceWeights + glyphAdvanceIndexByCharacter[encodedLetters[letterIndex]] * 2 + 4) << 0xC) / (s16)D_800D2D70;
            letterIndex += 1;
        } while (encodedLetters[letterIndex] != 0);
    }
    return totalWeight;
}
