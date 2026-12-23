/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u32 D_800DB200;

s32 guRandom(void) {
    s32 temp_t6;
    u32 temp_v0;

    temp_t6 = D_800DB200 * 4;
    temp_v0 = (u32) ((temp_t6 + 2) * (temp_t6 + 3)) >> 2;
    D_800DB200 = temp_v0;
    return (s32) temp_v0;
}
