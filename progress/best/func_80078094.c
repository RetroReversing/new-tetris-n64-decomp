typedef s32 M2C_UNK;

s32 func_80059048(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern u8 D_800D2CF0[];

void func_80078094(u8 *arg0, u8 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    if (arg1 >= 0x61 && arg1 < 0x7B) {
        arg1 = arg1 - 0x20;
    }
    if (arg1 >= 0x20 && arg1 < 0x60) {
        arg1 = (s8)arg1 - 0x20;
        func_80059048(arg2, *(s32 *)arg0, 0,
            *(s16 *)((s8 *)arg0 + 0x76) * D_800D2CF0[arg1],
            *(s16 *)((s8 *)arg0 + (D_800D2CF0[arg1] * 2) + 4) - 1,
            D_800D2CF0[arg1] * *(s16 *)((s8 *)arg0 + 0x76) + *(s16 *)((s8 *)arg0 + 0x76) - 1,
            arg3, arg4, arg5, arg6, arg7, arg8);
    }
}
