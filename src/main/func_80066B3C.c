#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { s16 a, b; } H4;
typedef struct { char b[4]; } U4;
extern void func_80054F08(H4 *, void *);
extern void *D_800D0110[];

U4 *func_80066B3C(U4 *arg0, u8 arg1) {
    register void *ptr;
    H4 sp20;

    ptr = D_800D0110[arg1];
    func_80054F08(&sp20, ptr);
    sp20.a += 0x80;
    sp20.b += 0x80;
    *(H4 *)arg0 = sp20;
    return arg0;
}
