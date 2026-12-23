void func_80072E34(char *, int);
extern s32 *playerLandfillRenderStates;

void func_8007240C(u8 arg0, u8 arg1) {
    register s32 *temp_s0;
    register u8 *temp_s1;
    temp_s0 = playerLandfillRenderStates;
    temp_s1 = *(u8 **)playerLandfillRenderStates + (arg0 * 0x24);
    if (*temp_s1 != 0) {
        func_80072E34((char *)temp_s1, arg1);
        *(u8 *)(*(u8 **)((s8 *)temp_s0 + 8) + (arg0 * 0xC) + 0xA) = arg1;
    }
}
