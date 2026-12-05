#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { s16 a, b; } H4;
typedef struct { char b[4]; } U4;
extern U4 *func_8006D32C(U4 *, U4 *);
extern void *func_8006D2E4(void *, void *);

U4 *func_8006D344(U4 *arg0, U4 *arg1) {
    H4 sp24;
    H4 sp20;
    H4 sp1C;

    func_8006D32C((U4 *)&sp1C, arg1);
    func_8006D2E4(&sp20, arg1);
    sp24.a = (sp1C.a) + ((sp20.a >> 1));
    sp24.b = (sp1C.b) + ((sp20.b >> 1));
    *(H4 *)arg0 = sp24;
    return arg0;
}
