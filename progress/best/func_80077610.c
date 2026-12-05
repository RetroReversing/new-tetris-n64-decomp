extern void func_8004A34C(void);
extern s32 func_80074888(s32, s32);
extern void *func_8007E03C(s32);
extern void func_800746C0(void *, u16 *, s32);
extern s32 D_273A00;

void func_80077610(u8 *arg0, s32 arg1) {
    s32 sp24;

    if (arg1 != 0) {
        func_8004A34C();
        *(u16 **)(arg0 + 0) = func_8007E03C(func_80074888((s32)&D_273A00, arg1));
        func_800746C0(&D_273A00, *(u16 **)(arg0 + 0), arg1);
        *(s16 *)(arg0 + 0x74) = *(u16 *)*(u16 **)(arg0 + 0);
        *(s16 *)(arg0 + 0x76) = (s16)(*(u16 *)((u8 *)*(u16 **)(arg0 + 0) + 2) / 51);
        sp24 = 0;
        do {
            *(s16 *)((arg0 + 4) + (sp24 * 2)) = *(s16 *)(arg0 + 0x74) - 1;
            if ((*(u8 *)(*(s16 *)((arg0 + 4) + (sp24 * 2)) + (u32)sp24 * *(s16 *)(arg0 + 0x74) * *(s16 *)(arg0 + 0x76) + (u32)*(u16 **)(arg0 + 0) + 8) & 0xF0) == 0xF0) {
                do {
                    (*(s16 *)((arg0 + 4) + (sp24 * 2))) -= 1;
                } while ((*(u8 *)((u32)*(u16 **)(arg0 + 0) + ((u32)sp24 * *(s16 *)(arg0 + 0x74) * *(s16 *)(arg0 + 0x76) + *(s16 *)((arg0 + 4) + (sp24 * 2))) + 8) & 0xF0) == 0xF0);
            }
            *(s16 *)((arg0 + 4) + (sp24 * 2)) = *(s16 *)((arg0 + 4) + (sp24 * 2)) + 1;
            if (*(s16 *)((arg0 + 4) + (sp24 * 2)) < 2) {
                *(s16 *)((arg0 + 4) + (sp24 * 2)) = *(s16 *)(arg0 + 0x74) - 1;
            }
        } while (++sp24 < 51);
    }
}
