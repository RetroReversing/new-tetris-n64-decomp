/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_8012F5A0;
extern s32 D_8012F5A4;

void osSetTime(s32 arg0, s32 arg1) {
    D_8012F5A0 = arg0;
    D_8012F5A4 = arg1;
}
