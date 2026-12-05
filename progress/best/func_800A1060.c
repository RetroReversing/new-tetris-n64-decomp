u8 func_80078424(u16, u16);
s32 func_80071480(s32, void *, u16, u16, s32, s32, s32, s32);
s32 func_80077960(void *, void *, u16, u16, void *, s32, s32, s32, s32);
extern s32 sprintf(char *, char *, ...);
extern u8 D_800E20C0[];
extern u8 *D_8011FCF0;
extern s32 D_80128FA0;

#define ARR (*(u8 **)(*(u8 **)((u8 *)arg0 + 8) + 0xC))

void func_800A1060(s32 *arg0, f32 arg1) {
    char sp48[0x50];
    u8 *sp44;
    u16 sp42;
    u16 sp40;
    s32 sp3C;

    sp42 = 0x98;
    sp40 = 0x38;
    if ((*(u8 *)(*(u8 **)((u8 *)arg0 + 8) + 0xB) & 0xF) == 9) {
        for (sp3C = 0; sp3C < 5; sp3C++) {
            sp44 = D_8011FCF0 + sp3C * 0x18 + 0xFFC;
            if ((*(s32 *)(D_8011FCF0 + sp3C * 0x18 + 0x1008) != 0) &&
                (*(s32 *)(D_8011FCF0 + sp3C * 0x18 + 0x100C) != 0)) {
                sprintf(sp48, "%s", sp44);
                func_80077960(D_800E20C0, &D_80128FA0, sp40, sp42, sp48, 0xFF, 0xFF, 0xFF, (s32)(255.0f * arg1));
                sp40 += 0x50;
                sprintf(sp48, "%d", func_80078424(*(u16 *)(sp44 + 0x14), *(u16 *)(sp44 + 0x16)) + 1);
                func_80077960(D_800E20C0, &D_80128FA0, sp40, sp42, sp48, 0xFF, 0xFF, 0xFF, (s32)(255.0f * arg1));
                sp40 += 0x46;
                sprintf(sp48, "%d", *(s32 *)(sp44 + 0xC));
                func_80077960(D_800E20C0, &D_80128FA0, sp40, sp42, sp48, 0xFF, 0xFF, 0xFF, (s32)(255.0f * arg1));
                sp40 += 0x50;
                func_80071480(*(s32 *)(sp44 + 0x10) * 60, &D_80128FA0, sp40 + 0x28, sp42, 0xFF, 0xFF, 0xFF, (s32)(255.0f * arg1));
                sp42 += 0x12;
                sp40 = 0x38;
            }
        }
        return;
    }
    if (ARR != NULL) {
        for (sp3C = 0; sp3C < 5; sp3C++) {
            if ((*(s32 *)(ARR + sp3C * 4 + 0x84) + *(s32 *)(ARR + sp3C * 4 + 0x98) != 0) &&
                (*(s32 *)(ARR + sp3C * 4 + 0xAC) != 0)) {
                sprintf(sp48, "%s", ARR);
                func_80077960(D_800E20C0, &D_80128FA0, sp40, sp42, sp48, 0xFF, 0xFF, 0xFF, (s32)(255.0f * arg1));
                sp40 += 0x50;
                sprintf(sp48, "%d", func_80078424(*(s32 *)(ARR + sp3C * 4 + 0xAC), *(s32 *)(ARR + sp3C * 4 + 0x84) + *(s32 *)(ARR + sp3C * 4 + 0x98)) + 1);
                func_80077960(D_800E20C0, &D_80128FA0, sp40, sp42, sp48, 0xFF, 0xFF, 0xFF, (s32)(255.0f * arg1));
                sp40 += 0x46;
                sprintf(sp48, "%d", *(s32 *)(ARR + sp3C * 4 + 0x84) + *(s32 *)(ARR + sp3C * 4 + 0x98));
                func_80077960(D_800E20C0, &D_80128FA0, sp40, sp42, sp48, 0xFF, 0xFF, 0xFF, (s32)(255.0f * arg1));
                sp40 += 0x50;
                func_80071480(*(s32 *)(ARR + sp3C * 4 + 0xAC) * 60, &D_80128FA0, sp40 + 0x28, sp42, 0xFF, 0xFF, 0xFF, (s32)(255.0f * arg1));
                sp42 += 0x12;
                sp40 = 0x38;
            }
        }
    }
}
