/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 getHallOfFamePage(s8 arg0) {
    register s8 temp;
    temp = (s8) (arg0 / 7);
    return (s32) temp;
}
