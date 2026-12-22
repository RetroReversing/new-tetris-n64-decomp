#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct Node { u16 flags; u8 type; u8 n; struct Node **kids; s32 pad8; u8 *data; } Node;
extern s32 D_80129480[];
void func_800A5660(Node *, s32 *);
void func_800A56E4(f32 *, f32 *);
void func_800AF0C4(f32 *, f32 *, s32 *);

void func_800A57FC(Node *arg0, f32 *arg1) {
    s32 n; Node **kids; s32 pad[4]; f32 mtx[16];
    func_800A5660(arg0, D_80129480);
    func_800AF0C4(mtx, arg1, D_80129480);
    func_800A56E4(mtx, (f32 *) (arg0->data + 0xC0));
    n = arg0->n;
    kids = arg0->kids;
    arg0->flags &= ~2;
    arg0->flags |= 0x10;
    while (n != 0) { func_800A57FC(*kids, mtx); n--; kids++; }
}

