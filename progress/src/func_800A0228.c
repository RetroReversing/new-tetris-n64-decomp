s32 buildPlayerRenderMatrices();
s32 updateAnimatedModelTransform();
s32 guLookAt(s32 *, f32, f32, s32, f32, f32, f32, f32, f32, f32);
s32 guMtxCatL();
s32 guPerspective(void *, u16 *, s32, s32, f32, f32, f32);
extern char D_800D3F10[];
extern s32 D_800D3FAC;
extern f32 D_800E0410;
extern u16 D_800E20B0;
extern u8 *gDisplayListHead;
extern char D_80129040[];
extern u16 D_801290C0;

void func_800A0228(void *arg0) {
    register s32 var_s0;
    s32 var_unused;
    f32 sp48[16];
    void *sp44;
    void *sp40;
    void *sp3C;
    s32 sp38;

    guLookAt(&sp48, 0.0f, 0.0f, D_800D3FAC, 0.0f, 0.0f, 0.0f, 0.0f, -1.0f, 0.0f);
    sp44 = gDisplayListHead;
    gDisplayListHead += 8;
    *(s32 *)((s8 *)sp44 + 0) = 0xDB0E0000;
    *(s32 *)((s8 *)sp44 + 4) = (s32)D_801290C0;
    guPerspective((D_800E20B0 << 6) + D_80129040, &D_801290C0, 0x426C0000, 0x3F800000, 1.0f, D_800E0410, 1.0f);
    guMtxCatL(&sp48, (void *)((D_800E20B0 << 6) + D_80129040), (void *)((D_800E20B0 << 6) + D_80129040));
    sp40 = gDisplayListHead;
    gDisplayListHead += 8;
    *(s32 *)((s8 *)sp40 + 0) = 0xDC080008;
    *(s32 **)((s8 *)sp40 + 4) = (s32 **)D_800D3F10;
    sp3C = gDisplayListHead;
    gDisplayListHead += 8;
    *(s32 *)((s8 *)sp3C + 0) = 0xDA380007;
    *(void **)((s8 *)sp3C + 4) = (void *)((D_800E20B0 << 6) + D_80129040);
    sp38 = 0;
    for (var_s0 = 0; var_s0 < 0x10; var_s0 += 1) {

            buildPlayerRenderMatrices(arg0, var_s0);
            updateAnimatedModelTransform(arg0, var_s0);
}
    if (*(s32 *)((s8 *)arg0 + 0x114) == 0) {
        var_s0 = 0;
        sp38 = 0;
        if (0 < 0x10) {
            for (; var_s0 < 16; var_s0++) {
                sp38 += *(s32 *)((s8 *)(*(s32 *)((s8 *)arg0 + 0x130) + var_s0 * 0x1D0) + 0x1C4);
            }
        }
        if (sp38 == 0x10) {
            *(s32 *)((s8 *)arg0 + 0x114) = 1;
        }
    }
}
