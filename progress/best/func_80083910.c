#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
} OSMesgQueue;

void func_800B3BFC();
void func_8007E5D4(void);
s32 func_800837FC(s32, s32, s32, s32, u8, u8, u8);
void func_80084490(s32, s32, u8 *);
s32 osContGetReadData(u16 *);
s32 osContStartReadData(OSMesgQueue *);
s32 osCreateMesgQueue(OSMesgQueue *, s32 *, s32);
s32 osCreateViManager(s32);
s32 osRecvMesg(OSMesgQueue *, s32 *, s32);
s32 osSetEventMesg(s32, OSMesgQueue *, s32);
s32 osSetTime(s32, s32);
s32 osSpTaskYield(void);
s32 osStopThread(void *);
s32 osViSetEvent(u8 *, s32, s32);
s32 osViSetMode(u8 *);
s32 osViSetSpecialFeatures(s32);
s32 osViSwapBuffer(u16 *);
s32 osWritebackDCacheAll(void);
s32 sprintf(u8 *, char *);

extern s32 D_80000300;
extern u8 D_800D3340[];
extern u8 D_800D3490[];
extern u8 D_800D3604[];
extern f32 D_800D38F8;
extern f32 D_800D38FC;
extern f32 D_800D3900;
extern f32 D_800D3904;
extern f32 D_800D3908;
extern f32 D_800D390C;
extern u8 D_800D9570[];
extern char D_800DEDE4[];
extern char D_800DEE00[];
extern char D_800DEE18[];
extern char D_800DEE28[];
extern char D_800DEE30[];
extern char D_800DEE34[];
extern char D_800DEE48[];
extern char D_800DEE70[];
extern char D_800DEE98[];
extern char D_800DEEC0[];
extern char D_800DEEE8[];
extern char D_800DEF10[];
extern char D_800DEF38[];
extern char D_800DEF60[];
extern char D_800DEF88[];
extern char D_800DEFB0[];
extern char D_800DEFCC[];
extern char D_800DEFD4[];
extern char D_800DEFF8[];
extern char D_800DF000[];
extern char D_800DF008[];
extern char D_800DF028[];
extern char D_800DF048[];
extern char D_800DF068[];
extern char D_800DF084[];
extern f64 D_800DF0C8;
extern f32 D_800DF0D0;
extern f64 D_800DF0D8;
extern f32 D_800DF0E0;
extern f64 D_800DF0E8;
extern f32 D_800DF0F0;
extern f64 D_800DF0F8;
extern f32 D_800DF100;
extern f64 D_800DF108;
extern f32 D_800DF110;
extern f64 D_800DF118;
extern f32 D_800DF120;
extern u8 D_8010BBA0[];
extern u16 *D_801209A0;
extern u8 D_801209B0[];
extern void *D_80120A20;
extern s32 D_80120A28;

void func_80083910(u8 *arg0) {
    s32 unset_a1;
    s32 sp88C;
    s32 sp880;
    OSMesgQueue sp868;
    u8 sp68[0x800];
    s32 dummy64;
    s32 sp60;
    s32 sp5C;
    s32 sp58;
    u8 dummy50[0xC];
    s32 sp4C;
    u16 sp4A;
    u16 sp48;
    u8 dummy34[0x14];
    u16 sp30;
    u8 *sp2C;
    s32 dummy28;
    f32 temp_ft2;
    s32 temp_t4;
    s32 temp_t6;
    u16 temp_t5;

    sp4C = 0;
    sp2C = arg0 + 0x20;
    osCreateMesgQueue(&sp868, &sp880, 1);
    osSetEventMesg(5, &sp868, 1);
    func_8007E5D4();
    func_800B3BFC(D_800DEDE4);
    osCreateMesgQueue(D_801209B0, D_80120A20, 8);
    osSpTaskYield();
    osStopThread(D_8010BBA0 + 0xB0);
    osCreateViManager(0xFE);
    if (D_80000300 == 0) {
        osViSetMode(D_800D9570 + 0x460);
    }
    if (D_80000300 == 1) {
        osViSetMode(D_800D9570);
    }
    if (D_80000300 == 2) {
        osViSetMode(D_800D9570 + 0x8C0);
    }
    osViSetSpecialFeatures(0x42);
    osViSwapBuffer(D_801209A0);
    osViSetEvent(D_801209B0, 0x29A, 1);
    osWritebackDCacheAll();
    func_800B3BFC(D_800DEE00, M2C_FIELD(arg0, s32 *, 0x14));
    func_800B3BFC(D_800DEE18, M2C_FIELD(sp2C, s32 *, 0xFC));
    func_80084490(M2C_FIELD(sp2C, s32 *, 0x100), (u8 *) D_800DEE28, D_800D3340);
    func_80084490(M2C_FIELD(sp2C, s32 *, 0xF8), (u8 *) D_800DEE30, D_800D3490);
    func_800B3BFC(D_800DEE34, M2C_FIELD(sp2C, s32 *, 0x104));
    func_800B3BFC(D_800DEE48, unset_a1, M2C_FIELD(sp2C, s32 *, 0), M2C_FIELD(sp2C, s32 *, 4), M2C_FIELD(sp2C, s32 *, 8), M2C_FIELD(sp2C, s32 *, 0xC), M2C_FIELD(sp2C, s32 *, 0x10), M2C_FIELD(sp2C, s32 *, 0x14));
    func_800B3BFC(D_800DEE70, unset_a1, M2C_FIELD(sp2C, s32 *, 0x18), M2C_FIELD(sp2C, s32 *, 0x1C), M2C_FIELD(sp2C, s32 *, 0x20), M2C_FIELD(sp2C, s32 *, 0x24), M2C_FIELD(sp2C, s32 *, 0x28), M2C_FIELD(sp2C, s32 *, 0x2C));
    func_800B3BFC(D_800DEE98, unset_a1, M2C_FIELD(sp2C, s32 *, 0x30), M2C_FIELD(sp2C, s32 *, 0x34), M2C_FIELD(sp2C, s32 *, 0x38), M2C_FIELD(sp2C, s32 *, 0x3C), M2C_FIELD(sp2C, s32 *, 0x40), M2C_FIELD(sp2C, s32 *, 0x44));
    func_800B3BFC(D_800DEEC0, unset_a1, M2C_FIELD(sp2C, s32 *, 0x48), M2C_FIELD(sp2C, s32 *, 0x4C), M2C_FIELD(sp2C, s32 *, 0x50), M2C_FIELD(sp2C, s32 *, 0x54), M2C_FIELD(sp2C, s32 *, 0x58), M2C_FIELD(sp2C, s32 *, 0x5C));
    func_800B3BFC(D_800DEEE8, unset_a1, M2C_FIELD(sp2C, s32 *, 0x60), M2C_FIELD(sp2C, s32 *, 0x64), M2C_FIELD(sp2C, s32 *, 0x68), M2C_FIELD(sp2C, s32 *, 0x6C), M2C_FIELD(sp2C, s32 *, 0x70), M2C_FIELD(sp2C, s32 *, 0x74));
    func_800B3BFC(D_800DEF10, unset_a1, M2C_FIELD(sp2C, s32 *, 0x78), M2C_FIELD(sp2C, s32 *, 0x7C), M2C_FIELD(sp2C, s32 *, 0x80), M2C_FIELD(sp2C, s32 *, 0x84), M2C_FIELD(sp2C, s32 *, 0x88), M2C_FIELD(sp2C, s32 *, 0x8C));
    func_800B3BFC(D_800DEF38, unset_a1, M2C_FIELD(sp2C, s32 *, 0x90), M2C_FIELD(sp2C, s32 *, 0x94), M2C_FIELD(sp2C, s32 *, 0x98), M2C_FIELD(sp2C, s32 *, 0x9C), M2C_FIELD(sp2C, s32 *, 0xA0), M2C_FIELD(sp2C, s32 *, 0xA4));
    func_800B3BFC(D_800DEF60, unset_a1, M2C_FIELD(sp2C, s32 *, 0xA8), M2C_FIELD(sp2C, s32 *, 0xAC), M2C_FIELD(sp2C, s32 *, 0xB0), M2C_FIELD(sp2C, s32 *, 0xB4), M2C_FIELD(sp2C, s32 *, 0xB8), M2C_FIELD(sp2C, s32 *, 0xBC));
    func_800B3BFC(D_800DEF88, unset_a1, M2C_FIELD(sp2C, s32 *, 0xC0), M2C_FIELD(sp2C, s32 *, 0xC4), M2C_FIELD(sp2C, s32 *, 0xC8), M2C_FIELD(sp2C, s32 *, 0xCC), M2C_FIELD(sp2C, s32 *, 0xD0), M2C_FIELD(sp2C, s32 *, 0xD4));
    func_800B3BFC(D_800DEFB0, unset_a1, M2C_FIELD(sp2C, s32 *, 0xD8), M2C_FIELD(sp2C, s32 *, 0xDC), M2C_FIELD(sp2C, s32 *, 0xE0), M2C_FIELD(sp2C, s32 *, 0xE4));
    func_80084490(M2C_FIELD(sp2C, s32 *, 0x10C), (u8 *) D_800DEFCC, D_800D3604);
    sp5C = 1;
    sp4A = 0x400;
    sp88C = 0;
    sp60 = D_80120A28;
    do {
        D_801209A0[sp88C] = 0xFFFE;
        temp_t4 = sp88C + 1;
        sp88C = temp_t4;
    } while (temp_t4 < 0x12C00);
loop_8:
    temp_ft2 = D_800D38F8 + D_800D38FC;
    D_800D38F8 = temp_ft2;
    D_800D3900 += D_800D3904;
    D_800D3908 += D_800D390C;
    if (D_800DF0C8 <= (f64) temp_ft2) {
        D_800D38F8 = D_800DF0D0;
        D_800D38FC *= -1.0f;
    }
    if ((f64) D_800D38F8 <= D_800DF0D8) {
        D_800D38F8 = D_800DF0E0;
        D_800D38FC *= -1.0f;
    }
    if (D_800DF0E8 <= (f64) D_800D3900) {
        D_800D3900 = D_800DF0F0;
        D_800D3904 *= -1.0f;
    }
    if ((f64) D_800D3900 <= D_800DF0F8) {
        D_800D3900 = D_800DF100;
        D_800D3904 *= -1.0f;
    }
    if (D_800DF108 <= (f64) D_800D3908) {
        D_800D3908 = D_800DF110;
        D_800D390C *= -1.0f;
    }
    if ((f64) D_800D3908 <= D_800DF118) {
        D_800D3908 = D_800DF120;
        D_800D390C *= -1.0f;
    }
    sprintf(sp68, D_800DEFD4);
    D_80120A28 = func_800837FC((s32) sp68, 0x1E, 0x14, (s32) D_801209A0, 0, 0, 0);
    sprintf(sp68, D_800DEFF8);
    D_80120A28 = func_800837FC((s32) sp68, 0x1E, 0x1E, (s32) D_801209A0, 0, 0, 0);
    sprintf(sp68, D_800DF000);
    D_80120A28 = func_800837FC((s32) sp68, 0x50, 0x1E, (s32) D_801209A0, (s32)(255.0f * D_800D38F8), (s32)(255.0f * D_800D3900), (s32)(255.0f * D_800D3908));
    sprintf(sp68, D_800DF008);
    D_80120A28 = func_800837FC((s32) sp68, 0x1E, 0x28, (s32) D_801209A0, 0, 0, 0);
    sprintf(sp68, D_800DF028);
    D_80120A28 = func_800837FC((s32) sp68, 0x1E, 0x32, (s32) D_801209A0, 0, 0, 0);
    sprintf(sp68, D_800DF048);
    D_80120A28 = func_800837FC((s32) sp68, 0x1E, 0x50, (s32) D_801209A0, 0, 0, 0);
    sprintf(sp68, D_800DF068);
    D_80120A28 = func_800837FC((s32) sp68, 0x1E, 0x5A, (s32) D_801209A0, 0, 0, 0);
    sprintf(sp68, D_800DF084);
    D_80120A28 = func_800837FC((s32) sp68, 0x1E, 0x64, (s32) D_801209A0, 0, 0, 0);
    temp_t6 = sp5C;
    sp5C = 0;
    sp58 = temp_t6;
    osSetTime(0, 0);
    if (sp5C != 0) {
        goto loop_8;
    }
    if (sp4C != 0) {
        goto loop_8;
    }
    osContStartReadData(&sp868);
    osRecvMesg(&sp868, &sp880, 1);
    osContGetReadData(&sp30);
    temp_t5 = sp30;
    sp4C = 0;
    sp4A = temp_t5;
    sp48 = temp_t5;
    goto loop_8;
}
