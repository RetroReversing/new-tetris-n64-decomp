#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { s16 a; s16 b; } S2;

typedef struct {
    char pad0[0x1E];
    u8 m1E;
} Rec_func_80054F08_arg1;

void *func_80054F08(void *arg0, void *arg1) {
    S2 v;

    v.a = (*(s8 *)((s8 *)arg1 + ((((Rec_func_80054F08_arg1 *) arg1)->m1E) * 2) + 0xE)) << 8;
    v.b = (*(s8 *)((s8 *)arg1 + ((((Rec_func_80054F08_arg1 *) arg1)->m1E) * 2) + 0xF)) << 8;
    *(S2 *)arg0 = v;
    return arg0;
}

