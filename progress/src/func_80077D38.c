extern u8 glyphAdvanceIndexByCharacter[];

s32 func_80077D38(s32 *arg0, u8 arg1) {
    s32 sp4;
    s32 sp0;

    if (*arg0 == 0) {
        return 0;
    }
    sp4 = 0;
    sp0 = 0;
    sp0 = ((s16 *)arg0)[glyphAdvanceIndexByCharacter[arg1] + 2];
    sp4 = 1;
    return sp0;
}
