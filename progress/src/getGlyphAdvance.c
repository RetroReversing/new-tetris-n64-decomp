extern u8 D_800D2CD0[];

s16 getGlyphAdvance(s32 arg0, u8 arg1) {
    if (arg1 >= 0x61 && arg1 < 0x7B) {
        arg1 = arg1 - 0x20;
    }
    if (arg1 < 0x20 || arg1 >= 0x60) {
        return 0;
    }
    return ((s16 *)((s8 *)arg0 + 4))[D_800D2CD0[arg1]];
}
