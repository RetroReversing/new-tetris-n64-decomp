/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 trailSystemMode;

/**
 * Stores the supplied mode byte in trailSystemMode. Piece, next-piece, and player sprite trail
 * renderers read this shared setting.
 */
void setTrailSystemMode(u8 mode) {
    trailSystemMode = mode;
}
