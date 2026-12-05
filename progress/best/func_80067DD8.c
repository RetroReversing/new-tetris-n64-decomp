typedef struct { char b[4]; } U4;
typedef struct { s16 a, b; } H4;
typedef struct { s16 lo; u16 hi; } Pair800667DC;
typedef struct { s16 m0, m2, m4, m6, m8, mA; } Rec54DA0;
typedef struct { s32 a, b, c; } U12;

#define F(expr, type, off) (*(type *)((s8 *)(expr) + (off)))

extern U4 *D_8011FB70;
extern void *D_800D0110[];
extern Rec54DA0 D_800D0014;

s32 func_8003DDA8(s32, s8, s32);
u8 func_8003DBC0(s32, s8, s32);
U4 *func_80066AA8(U4 *, u8);
U4 *func_80066B3C(U4 *, u8);
u8 func_80066BE8(u8);
s32 func_80066BB4(u8);
void func_800653E4(u8 *, void *, U4, U4, u16, u8);
void func_8006553C(void *, void *);
void func_80065620(u8 *);
void func_800656CC(void *, void *);
void func_80054DA0(void *, void *, s32);
void func_800667DC(u8 *, Pair800667DC, Pair800667DC, s32);
void func_800668EC(void *, s32, u8);

void func_80067DD8(u8 arg0) {
    s32 sp44;
    register u8 *s;
    s16 sp60;
    s32 sp62;
    s32 sp54[3];
    s16 sp52;
    s16 sp50;
    s16 sp4E;
    s16 sp4C;
    s32 sp48;
    s32 sp40;
    s32 sp3C;
    register u8 temp_t3;
    register u8 temp_t8;
    register u8 temp_t4;

    s = (u8 *)D_8011FB70;
    F(s, u8, 0x13) = arg0;
    func_80066AA8((U4 *)&sp60, arg0);
    F(s, s8, 0x11) = (s8) (sp60 >> 8);
    F(s, s8, 0x12) = (s8) (((s16) sp62) >> 8);
    func_80066B3C((U4 *)&sp60, arg0);
    F(s, s8, 0x0F) = (s8) (sp60 >> 8);
    F(s, u8, 0x14) = 0xFF;
    F(s, s8, 0x10) = (s8) (((s16) sp62) >> 8);
    F(s, u8, 0xA) = func_80066BE8(arg0);
    F(s, s16, 0xC) = 0;
    F(s, s8, 0xE) = 0;
    F(s, s8, 4) = 0x14;
    F(s, s8, 2) = 0;
    F(s, s8, 3) = 0;
    F(s, s8, 0) = 1;
    F(s, s8, 1) = 0;
    F(s, s16, 6) = F(s, s16, 8);
    func_80066AA8((U4 *)&sp3C, arg0);
    func_80066B3C((U4 *)&sp40, arg0);
    func_800653E4(s + 0x20, D_800D0110[arg0], *(U4 *)&sp3C, *(U4 *)&sp40, func_80066BB4(arg0) & 0xFFFF, 0xFF);
    func_8006553C(s + 0x518, s + 0x20);
    *(U12 *)&sp54 = *(U12 *)F(F(s, U4 **, 0x24), U4 **, 0x18);
    func_80054DA0(&sp54, &D_800D0014, 0xC0);
    func_800656CC(s + 0x518, &sp54);
    func_800668EC(s + 0x540, (s32) D_800D0110[F(s, u8, 0x13)], F(s, u8, 0x538));
    sp50 = F(s, s16, 0x2E);
    sp52 = (s16) (F(s, s8, 0x12) << 8);
    sp4C = F(s, s16, 0x2A);
    sp4E = (s16) ((F(s, s8, 0x10) << 8) + 0x80);
    func_800667DC(s + 0x540, *(Pair800667DC *)&sp50, *(Pair800667DC *)&sp4C, F(s, u8, 0xA) << 0xE);
    temp_t3 = ((s16) F(s, s16, 0x556) >> 8);
    temp_t8 = ((s16) F(s, s16, 0x558) >> 8);
    temp_t4 = ((s32) F(s, u16, 0x550) >> 0xE);
    if ((func_8003DDA8(temp_t3, (s8) temp_t8, temp_t4) != 0) || (func_8003DBC0(temp_t3, (s8) temp_t8, temp_t4) != 0)) {
        func_80065620(s + 0xA40);
    }
}
