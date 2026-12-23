s32 releaseMemoryBlock(s32, s32 *);
extern s32 D_800D7B00;

s32 func_800AA3F4(s32 arg0) {
    *(s32 *)((u8 *)D_800D7B00 + (arg0 * 8)) -= 1;
    if (*(s32 *)((u8 *)D_800D7B00 + (arg0 * 8)) != 0) {
        return 0;
    }
    releaseMemoryBlock(*(s32 *)((u8 *)D_800D7B00 + (arg0 * 8) + 4), &D_800D7B00);
    *(s32 *)((u8 *)D_800D7B00 + (arg0 * 8) + 4) = 0;
    return 1;
}
