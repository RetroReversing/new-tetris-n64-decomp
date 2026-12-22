#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { s16 lo; s16 hi; } Pair;
typedef struct { u8 pad0[0xA]; Pair size; u8 padE[0x10]; u8 scale; } Shape;
typedef struct { Shape *shape; u8 frame; } Anim;
typedef struct { u8 state; u8 kind; u8 pad2[0x51E]; u8 pad520[0x18]; u8 fade[0x510]; } Panel;
typedef struct { u8 pad0[8]; u16 scale; Pair size; Pair pos; } Obj;
typedef struct { u8 state; u8 pad1[0x12]; u8 kind; u8 pad14[0xC]; Obj obj; } Src;
typedef struct { Panel panel[2]; Pair target; u8 current; u8 active; u8 time; u8 pad1497; Anim anim; } Swap;

extern Shape *D_800D0110[];
void func_8006D090(Anim *, u8);
Pair func_8006D0AC(Anim *);
Pair func_8006D11C(Anim *);
void func_80065E20(Panel *, Pair, Pair, u16, s32, u16);
void func_80065720(u8 *, s32);
void func_80065C74(Panel *, u8, Pair, Pair, u16, s16);
void func_8006576C(u8 *, u8, Pair, Pair, u16, s16, s32);
void func_800664C0(Swap *);

void func_800661D4(Swap *arg0, Src *arg1) {
    register Panel *panel;
    register Shape *shape;
    register Obj *obj;
    s32 pad;

    if (!arg0->active) {
        return;
    }
    panel = &arg0->panel[arg0->current];
    shape = D_800D0110[panel->kind];
    func_8006D090(&arg0->anim, panel->kind);
    func_80065E20(panel, func_8006D0AC(&arg0->anim), func_8006D11C(&arg0->anim), arg0->anim.shape->scale << 14, 0x100, arg0->time);
    panel->state = 2;
    func_80065720(panel->fade, arg0->time);
    panel = &arg0->panel[1 - arg0->current];
    obj = &arg1->obj;
    shape = D_800D0110[arg1->kind];
    func_80065C74(panel, arg1->kind, obj->pos, obj->size, obj->scale, 0x100);
    func_80065E20(panel, arg0->target, shape->size, shape->scale << 14, 0xC0, arg0->time);
    panel->state = 1;
    arg1->state = 0;
    func_8006576C(panel->fade, arg1->kind, arg0->target, shape->size, shape->scale << 14, 0xC0, arg0->time);
    arg0->current = 1 - arg0->current;
    func_800664C0(arg0);
}

