#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { s16 a, b; } H4;
typedef struct { char b[4]; } U4;
typedef struct { void *ptr; u8 field4; } InStruct;

extern void func_80054ED0(H4 *, void *);

U4 *func_8006D0AC(U4 *arg0, InStruct *arg1) {
    H4 sp1C;

    func_80054ED0(&sp1C, arg1->ptr);
    sp1C.a += (arg1->field4 >> 1) << 8;
    sp1C.b -= 0x100;
    *(H4 *)arg0 = sp1C;
    return arg0;
}

