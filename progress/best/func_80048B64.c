#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 func_80048020();
s32 func_800480E0();
s32 func_80048150();
void *func_80048934();
void *func_80048A6C();
s32 func_8004A5F0();
s32 func_8005EE84();
s32 func_8006CF14();
s32 func_800A3A8C();
s32 func_800A9010();
s32 osGetCount();
s64 osGetTime();
s32 osSendMesg();
extern char D_80000400[];
extern s32 D_800CFD50;
extern s32 D_800CFD60;
extern s32 D_800CFD64;
extern s32 D_800CFD68;
extern s32 D_800CFD6C;
extern char D_800CFD70[];
extern s8 D_800CFE24;
extern u8 D_800CFE5C;
extern s16 D_800CFED4;
extern s32 D_800CFED8;
extern u8 D_800CFEE0;
extern s32 D_800CFEF0;
extern char D_800E1FA0[];
extern u16 D_800E20B0;
extern char D_800E20B8[];
extern u8 *D_800E20C0;
extern char D_800E20C8[];
extern s32 D_800E20D0;
extern char D_8010BBA0[];
extern s32 D_8010BE1C;
extern char D_8011EF30[];
extern void *D_8011F210;
extern s32 D_801295E0;
extern s32 D_801295E4;
extern s32 D_801295E8;
extern s32 D_801295EC;
extern s32 D_801295F0;
extern s32 D_801295F4;
extern char D_8038AD00[];

void func_80048B64(void) {
    void *sp6C;
    void *sp68;
    void *sp64;
    void *sp60;
    void *sp5C;
    void *sp58;
    void *sp54;
    void *sp50;
    void *sp4C;
    void *sp48;
    void *sp44;
    void *sp40;
    void *sp3C;
    void *sp38;
    void *sp34;
    s32 sp30;
    s32 sp2C;
    void *sp28;
    void *sp24;

    func_800A3A8C(D_8010BE1C);
    D_801295E8 = osGetCount();
    sp6C = (D_800E20B0 * 0x68) + D_800E1FA0;
    M2C_FIELD(M2C_FIELD(sp6C, s32 **, 0x54), s64 *, 8) = osGetTime();
    D_800E20C0 = *((s32 *)((s8 *)D_800E20B8 + (D_800E20B0 * 4)));
    sp68 = *((u8 **)&D_800E20C0);
    D_800E20D0 = *((s32 *)((s8 *)D_800E20C8 + (D_800E20B0 * 4)));
    D_800E20C0 += 8;
    M2C_FIELD(sp68, s32 *, 0) = 0xDB060000;
    M2C_FIELD(sp68, s32 *, 4) = 0;
    sp64 = D_800E20C0;
    D_800E20C0 += 8;
    M2C_FIELD(sp64, s32 *, 0) = 0xDB060008;
    M2C_FIELD(sp64, s32 **, 4) = (void *) ((D_800E20B0 * 0x3A980) + 0x80000000 + D_8038AD00);
    sp60 = D_800E20C0;
    D_800E20C0 += 8;
    M2C_FIELD(sp60, s32 *, 0) = 0xDB06000C;
    M2C_FIELD(sp60, s32 **, 4) = (void *) ((s32 *)((s8 *)D_80000400 + 0x80000000));
    D_800E20C0 = func_80048A6C(D_800E20C0, D_800E20B0);
    D_800E20C0 = func_80048934(D_800E20C0, D_800E20B0);
    sp5C = D_800E20C0;
    D_800E20C0 += 8;
    M2C_FIELD(sp5C, s32 *, 0) = 0xE7000000;
    M2C_FIELD(sp5C, s32 *, 4) = 0;
    sp58 = D_800E20C0;
    D_800E20C0 += 8;
    M2C_FIELD(sp58, s32 *, 0) = (s32) (((D_800CFD50 - 1) & 0xFFF) | 0xFF100000);
    M2C_FIELD(sp58, s32 **, 4) = (void *) ((D_800E20B0 * 0x3A980) + 0x80000000 + D_8038AD00);
    sp54 = D_800E20C0;
    D_800E20C0 += 8;
    M2C_FIELD(sp54, s32 *, 0) = (s32) ((((s32) ((f32) D_800CFD60 * 4.0f) & 0xFFF) << 0xC) | 0xED000000 | ((s32) ((f32) D_800CFD64 * 4.0f) & 0xFFF));
    M2C_FIELD(sp54, s32 *, 4) = (s32) ((((s32) ((f32) (D_800CFD68 - 1) * 4.0f) & 0xFFF) << 0xC) | ((s32) ((f32) (D_800CFD6C - 1) * 4.0f) & 0xFFF));
    sp50 = D_800E20C0;
    D_800E20C0 += 8;
    M2C_FIELD(sp50, s32 *, 0) = 0xFE000000;
    M2C_FIELD(sp50, s32 **, 4) = (void *) ((s32 *)((s8 *)D_80000400 + 0x80000000));
    sp4C = D_800E20C0;
    D_800E20C0 += 8;
    M2C_FIELD(sp4C, s32 *, 0) = 0xDB040004;
    M2C_FIELD(sp4C, s32 *, 4) = 3;
    sp48 = D_800E20C0;
    D_800E20C0 += 8;
    M2C_FIELD(sp48, s32 *, 0) = 0xDB04000C;
    M2C_FIELD(sp48, s32 *, 4) = 3;
    sp44 = D_800E20C0;
    D_800E20C0 += 8;
    M2C_FIELD(sp44, s32 *, 0) = 0xDB040014;
    M2C_FIELD(sp44, s32 *, 4) = 0xFFFD;
    sp40 = D_800E20C0;
    D_800E20C0 += 8;
    M2C_FIELD(sp40, s32 *, 0) = 0xDB04001C;
    M2C_FIELD(sp40, s32 *, 4) = 0xFFFD;
    sp3C = D_800E20C0;
    D_800E20C0 += 8;
    M2C_FIELD(sp3C, s32 *, 0) = 0xD9D0F9FA;
    M2C_FIELD(sp3C, s32 *, 4) = 0;
    sp38 = D_800E20C0;
    D_800E20C0 += 8;
    M2C_FIELD(sp38, s32 *, 0) = 0xD9FFFFFF;
    M2C_FIELD(sp38, s32 *, 4) = 0x220005;
    sp34 = D_800E20C0;
    D_800E20C0 += 8;
    M2C_FIELD(sp34, s32 *, 0) = 0xDE000000;
    M2C_FIELD(sp34, s32 **, 4) = D_800CFD70;
    sp2C = 0;
    if (D_800CFE5C != 0) {
        sp30 = 0;
        do {
            D_8011F210 = (sp30 * 0xB8) + D_8011EF30;
            func_8004A5F0();
        } while (++sp30 < 4);
        D_800CFE24 = 0;
    } else {
        sp30 = 0;
        if (D_800CFED4 > 0) {
            do {
                D_8011F210 = (sp30 * 0xB8) + D_8011EF30;
                func_8004A5F0();
            } while (++sp30 < D_800CFED4);
        }
    }
    func_8006CF14();
    D_801295F0 = M2C_FIELD(sp6C, s32 *, 0x60);
    D_801295F4 = M2C_FIELD(sp6C, s32 *, 0x64);
    D_801295E4 = osGetCount();
    D_801295EC = D_801295E4;
    if (D_800CFEE0 != 0) {
        func_800A9010(&D_800E20C0);
    }
    D_801295E0 = D_801295E4;
    sp28 = D_800E20C0;
    D_800E20C0 += 8;
    M2C_FIELD(sp28, s32 *, 0) = 0xE9000000;
    M2C_FIELD(sp28, s32 *, 4) = 0;
    sp24 = D_800E20C0;
    D_800E20C0 += 8;
    M2C_FIELD(sp24, s32 *, 0) = 0xDF000000;
    M2C_FIELD(sp24, s32 *, 4) = 0;
    func_80048020();
    func_800480E0();
    func_80048150();
    M2C_FIELD(sp6C, s32 *, 0x44) = (s32) (D_800E20C0 - *((s32 *)((s8 *)D_800E20B8 + (D_800E20B0 * 4))));
    M2C_FIELD(sp6C, s32 *, 4) = 0;
    M2C_FIELD(sp6C, s32 *, 0) = 0;
    M2C_FIELD(sp6C, s32 *, 0x60) = 0;
    M2C_FIELD(sp6C, s32 *, 0x64) = 0;
    osSendMesg(func_8005EE84(D_8010BBA0), sp6C, 1);
    D_800CFEF0 += 1;
    M2C_FIELD(M2C_FIELD(sp6C, s32 **, 0x54), s64 *, 0x10) = osGetTime();
    D_800CFED8 += 1;
}
