s64 osGetTime(void);
s32 osSendMesg(s32, s32, s32);
s32 osViSwapBuffer(s32);
extern u8 D_800D0190;
extern s32 D_800D0194;

s32 func_8005F3F0(s32 arg0, u8 *arg1) {
    s32 sp1C;
    s64 now;

    if ((*(s32 *)(arg1 + 4) & 3) == 0) {
        s64 *sp18 = (s64 *)(arg1 + 0x60);

        now = osGetTime();
        *sp18 += now - *(s64 *)(arg1 + 0x58);
        sp1C = osSendMesg(*(s32 *)(arg1 + 0x50), *(s32 *)(arg1 + 0x54), 1);
        if (*(s32 *)(arg1 + 0x10) == 1) {
            D_800D0190++;
            if ((*(s32 *)(arg1 + 8) & 0x40) && (*(s32 *)(arg1 + 8) & 0x20)) {
                if (D_800D0194 != 0) {
                    D_800D0194 = 0;
                }
                osViSwapBuffer(*(s32 *)(arg1 + 0xC));
            }
        }
        return 1;
    }
    return 0;
}
