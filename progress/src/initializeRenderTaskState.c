/* adapted from similar verified C in func_800A04A8 in NEWTETRIS (matched), with its names changed by decompdecomp */
extern s32 D_800D3D00[], D_800D3D10[];
extern u16 D_800D42B4[];
/**
 * Copies the current render state word and sets default flags and mode fields in a render-task record.
 */
void initializeRenderTaskState(void *task) {
    D_800D3D10[0] = D_800D3D00[0];
    *(u8 *)((char *)task + 0x60) = 255;
    *(u8 *)((char *)task + 0x5D) = 254;
    *(u16 *)((char *)D_800D42B4 + 0x1E4) = 0x201;
    D_800D3D00[0] = 8;
}
