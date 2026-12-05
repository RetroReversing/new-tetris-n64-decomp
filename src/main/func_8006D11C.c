#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_80054F08(s16 *, s32);

typedef struct { s16 a, b; } H4;
void *func_8006D11C(void *arg0, s32 *arg1) {
    H4 tmp;
    func_80054F08(&tmp.a, *arg1);
    tmp.a += 0x80;
    tmp.b += 0x80;
    *(H4 *)arg0 = tmp;
    return arg0;
}

