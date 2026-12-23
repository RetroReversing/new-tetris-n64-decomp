extern char cosineLookupTable[];

/**
 * Returns the signed sine sample for an angle by indexing the game's cosine table at a quarter-cycle
 * offset.
 */
s16 getSineValue(u16 angle) {
    return *(s16 *)(cosineLookupTable + ((angle >> 6) * 2));
}
