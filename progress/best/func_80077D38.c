extern u8 D_800D2CD0[];

s16 func_80077D38(s32 *arg0, u8 arg1) {
    register s16 temp_t0;
    s32 sp0;
    s32 sp4;
    s32 sp2;

    if (*arg0 == 0) {
        return 0;
    }
    sp4 = 0;
    sp2 = 0;
    temp_t0 = ((s16 *)arg0)[D_800D2CD0[arg1] + 2];
    sp4 = 1;
    sp2 = (s32) temp_t0;
    return temp_t0;
}
