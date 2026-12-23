/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/**
 * Returns the Hall of Fame page containing an entry. Each page holds seven entries, so the signed
 * entry index is divided by seven.
 */
s32 getHallOfFamePage(s8 entryIndex) {
    register s8 page;
    page = (s8) (entryIndex / 7);
    return (s32) page;
}
