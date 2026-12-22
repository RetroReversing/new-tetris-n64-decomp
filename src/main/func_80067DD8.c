#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { s16 a, b; } H4;
typedef struct { char b[4]; } U4;
typedef struct { U4 a, b, c; } Block;
typedef struct { s16 m0, m2, m4, m6, m8, mA; } Rec54DA0;
typedef struct { u8 pad[0x18]; Block *unk18; } Mid;

typedef struct {
    s8 unk0, unk1, unk2, unk3, unk4, pad5;
    s16 unk6;
    s16 unk8;
    u8 unkA, padB;
    s16 unkC;
    s8 unkE, unkF, unk10, unk11, unk12;
    u8 unk13, unk14;
    u8 pad15[0x15];
    s16 unk2A;
    s16 pad2C;
    s16 unk2E;
    u8 pad30[0x508];
    u8 unk538;
    u8 pad539[0x17];
    u16 unk550;
    u8 pad552[4];
    s16 unk556;
    s16 unk558;
} Obj;

extern Obj *D_8011FB70;
extern void *D_800D0110[];
extern Rec54DA0 D_800D0014;

s32 func_8003DDA8(u8, s8, u8);
u8 func_8003DBC0(s32, s8, s32);
H4 func_80066AA8(u8);
H4 func_80066B3C(u8);
u8 func_80066BE8(u8);
u16 func_80066BB4(u8);
void func_800653E4(u8 *, void *, H4, H4, u16, u8);
void func_8006553C(void *, void *);
void func_80065620(u8 *);
void func_800656CC(void *, void *);
void func_80054DA0(void *, void *, s32);
void func_800667DC(u8 *, H4, H4, s32);
void func_800668EC(void *, void *, u8);

void func_80067DD8(u8 arg0) {
    register Obj *s;
    H4 sp60;
    Block sp54;
    H4 sp50;
    H4 sp4C;
    register u8 x;
    register u8 y;
    register u8 z;

    s = D_8011FB70;
    s->unk13 = arg0;
    sp60 = func_80066AA8(arg0);
    s->unk11 = sp60.a >> 8;
    s->unk12 = sp60.b >> 8;
    sp60 = func_80066B3C(arg0);
    s->unkF = sp60.a >> 8;
    s->unk10 = sp60.b >> 8;
    s->unk14 = 0xFF;
    s->unkA = func_80066BE8(arg0);
    s->unkC = 0;
    s->unkE = 0;
    s->unk4 = 0x14;
    s->unk2 = 0;
    s->unk3 = 0;
    s->unk6 = s->unk8;
    s->unk0 = 1;
    s->unk1 = 0;
    func_800653E4((u8 *) s + 0x20, D_800D0110[arg0], func_80066AA8(arg0), func_80066B3C(arg0), func_80066BB4(arg0), 0xFF);
    func_8006553C((u8 *) s + 0x518, (u8 *) s + 0x20);
    sp54 = *(*(Mid **) ((u8 *) s + 0x24))->unk18;
    func_80054DA0(&sp54, &D_800D0014, 0xC0);
    func_800656CC((u8 *) s + 0x518, &sp54);
    func_800668EC((u8 *) s + 0x540, D_800D0110[s->unk13], s->unk538);
    sp50.a = s->unk2E;
    sp50.b = s->unk12 << 8;
    sp4C.a = s->unk2A;
    sp4C.b = (s->unk10 << 8) + 0x80;
    func_800667DC((u8 *) s + 0x540, sp50, sp4C, s->unkA << 0xE);
    x = s->unk556 >> 8;
    y = s->unk558 >> 8;
    z = s->unk550 >> 0xE;
    if (func_8003DDA8(x, y, z) || func_8003DBC0(x, y, z)) {
        func_80065620((u8 *) s + 0xA40);
    }
}

