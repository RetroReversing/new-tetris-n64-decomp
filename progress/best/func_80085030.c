typedef s32 M2C_UNK;

extern void func_800B3BFC(char *, ...);
extern s32 func_8007E4A4(void);
extern u32 func_8007E4F4(void);
extern s32 func_80074888(s32, s32);
extern void *func_8007E03C(s32);
extern void func_8007E328(void *);
extern void func_800746C0(s32 *, void *, s32);
extern void *func_80089030(s32 *, void *, s32, s32);
extern void func_80083560(char *, char *);
extern void func_80088BA4(s32 *);
extern void func_80088C14(s32 *);
extern void func_80088C84(s32 *, s32, s32);
extern void func_80089D5C(s32 *);
extern void osWritebackDCacheAll(void);

extern char D_800DF3D0[];
extern char D_800DF3E8[];
extern char D_800DF418[];
extern char D_800DF428[];
extern char D_800DF450[];
extern char D_800DF470[];
extern char D_800DF488[];
extern char D_800DF490[];
extern char D_800DF4AC[];
extern char D_800DF4E8[];
extern char D_800DF4F8[];
extern char D_800DF534[];
extern char D_800DF53C[];
extern char D_800DF56C[];
extern char D_800DF574[];
extern char D_800DF59C[];
extern char D_800DF5B4[];
extern char D_800DF5C0[];
extern s32 D_5B9AB0;
extern u16 D_800D3B50;
extern u16 D_80121FF0;
extern s32 D_801235B0;
extern s32 D_80123900;
extern s32 D_80126788;
extern s32 *D_80128AD4;

void func_80085030(s32 *arg0) {
    s32 sp4C;
    s32 sp48;
    void *sp3C;
    register s32 s0;
    register s32 s2;
    s32 s1;

    if (D_80128AD4 == arg0) {
        func_800B3BFC(D_800DF3D0);
        return;
    }
    func_80089D5C(&D_801235B0);
    func_80088C14(&D_801235B0);
    if (D_80128AD4 != NULL && D_80128AD4[2] != 0) {
        s0 = func_8007E4A4();
        func_800B3BFC(D_800DF3E8, D_800DF418, D_80128AD4[2], s0);
        func_8007E328((void *)D_80128AD4[2]);
        D_80128AD4[2] = 0;
    }
    D_80128AD4 = NULL;
    D_800D3B50 = *(u16 *)((u8 *)arg0 + 0xC);
    sp48 = *(u16 *)((u8 *)arg0 + 6);
    func_80088C84(&D_801235B0, 1, 0x10);
    func_800B3BFC(D_800DF428, *(s32 *)((u8 *)arg0 + 0x10), (s32)arg0, D_80121FF0);
    if (func_8007E4F4() < *(u32 *)((u8 *)arg0 + 0x10)) {
        func_800B3BFC(D_800DF450);
        func_80083560(D_800DF470, D_800DF488);
        return;
    }
    *(s32 *)((u8 *)arg0 + 8) = (s32)func_8007E03C(*(s32 *)((u8 *)arg0 + 0x10));
    func_800B3BFC(D_800DF490, (s32)arg0, *(s32 *)((u8 *)arg0 + 8));
    D_80126788 = *(s32 *)((u8 *)arg0 + 8);
    s0 = func_8007E4A4();
    func_800B3BFC(D_800DF4AC, D_800DF4E8, *(s32 *)((u8 *)arg0 + 0x10), *(s32 *)((u8 *)arg0 + 0x10), *(s32 *)((u8 *)arg0 + 8), s0);
    D_80123900 = D_80126788;
    D_80126788 += *(u16 *)((u8 *)arg0 + 4) * 0x18;
    sp4C = 0;
    if ((s32)*(u16 *)((u8 *)arg0 + 4) > 0) {
        __repair_rows: { {
            s0 = func_80074888((s32)&D_5B9AB0, sp48);
            sp3C = (s32)func_8007E03C(s0);
            func_80074888((s32)&D_5B9AB0, sp48);
            s2 = func_80074888((s32)&D_5B9AB0, sp48);
            s0 = func_8007E4A4();
            func_800B3BFC(D_800DF4F8, D_800DF534, s2, s0, sp3C, s0);
            func_800746C0(&D_5B9AB0, (void *)sp3C, sp48);
            sp48 += 1;
            D_80126788 = (s32)func_80089030(&D_801235B0, (void *)sp3C, D_80126788, 3);
            func_800B3BFC(D_800DF53C, D_800DF56C, sp3C, func_8007E4A4());
            func_8007E328((void *)sp3C);
            sp4C += 1;
        }
}
if (sp4C < (s32)*(u16 *)((u8 *)arg0 + 4)) goto __repair_rows;
    }
    func_800B3BFC(D_800DF574, D_80126788, D_80126788 - *(s32 *)((u8 *)arg0 + 8));
    if ((u32)D_80126788 >= 0x8038AD01U) {
        func_80083560(D_800DF59C, D_800DF5B4);
    }
    D_80128AD4 = arg0;
    func_80088BA4(&D_801235B0);
    osWritebackDCacheAll();
    func_800B3BFC(D_800DF5C0);
}
