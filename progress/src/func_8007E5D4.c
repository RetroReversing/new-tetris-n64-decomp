void audioDebugPrint();
extern void *D_800D3190;
extern s32 D_800DE070, D_800DE088, D_800DE098, D_800DE0AC, D_800DE0C0;
extern s32 D_800DE0D4, D_800DE0E8, D_800DE0FC, D_800DE110, D_800DE128;

void func_8007E5D4(void) {
    register void *var_s0;
    s32 sp28, sp24, sp20;
    var_s0 = D_800D3190;
    sp28 = 0;
    sp24 = 0;
    sp20 = 0;
    audioDebugPrint(&D_800DE070);
    if (var_s0 != NULL) {
        do {
            audioDebugPrint(&D_800DE088, *(s32 *)((s8 *)var_s0 + 4));
            audioDebugPrint(&D_800DE098, *(s32 *)((s8 *)var_s0 + 0));
            audioDebugPrint(&D_800DE0AC, *(s32 *)((s8 *)var_s0 + 8));
            audioDebugPrint(&D_800DE0C0, *(s32 *)((s8 *)var_s0 + 0xC));
            sp28 += *(s32 *)((s8 *)var_s0 + 4);
            sp24 += 0x10;
            sp20 += 1;
            var_s0 = *(void **)((s8 *)var_s0 + 8);
        } while (var_s0 != NULL);
    }
    audioDebugPrint(&D_800DE0D4, sp20);
    audioDebugPrint(&D_800DE0E8, sp24);
    audioDebugPrint(&D_800DE0FC, sp28);
    audioDebugPrint(&D_800DE110, (f64)(f32)sp28 * 100.0 / (f64)(sp28 + sp24));
    sp28 = sp28 + sp24;
    audioDebugPrint(&D_800DE128, sp28, sp28);
}
