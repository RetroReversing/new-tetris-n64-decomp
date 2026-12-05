#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { s16 a, b; } H4;
typedef struct { char b[4]; } U4;
extern void func_80054ED0(H4 *, void *);
extern void *D_800D0110[];
extern s16 D_800D0520;
extern s16 D_800D0522;

U4 *func_80066AA8(U4 *arg0, u8 arg1) {
    register void *ptr;
    H4 sp28;
    H4 sp24;

    ptr = D_800D0110[arg1];
    func_80054ED0(&sp24, ptr);
    sp28.a = sp24.a + D_800D0520;
    func_80054ED0(&sp24, ptr);
    sp28.b = sp24.b + D_800D0522;
    *(H4 *)arg0 = sp28;
    return arg0;
}

