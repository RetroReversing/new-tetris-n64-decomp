extern char cosineLookupTable[];

/**
 * Looks up the cosine value for an angle from the shared trigonometry table, using the quarter-turn
 * offset and table scaling used by the renderer.
 */
s16 getCosineValue(u16 angle) {
    return *(s16 *)(cosineLookupTable + (((u16)(angle + 0x4000) >> 6) * 2));
}
