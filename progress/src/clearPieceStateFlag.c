/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/**
 * Clears a byte-sized piece state flag through the supplied pointer. initializeGamePiecePair uses this
 * helper during piece setup.
 */
void clearPieceStateFlag(s8 *stateFlag) {
    *stateFlag = 0;
}
