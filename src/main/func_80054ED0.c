#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct {
    s16 a;
    s16 b;
} S2;
void *func_80054ED0(void *arg0, void *arg1) {
    S2 v;
    v.a = (*(s8 *)((s8 *)arg1 + 0x1C)) << 8;
    v.b = (*(s8 *)((s8 *)arg1 + 0x1D)) << 8;
    *(S2 *)arg0 = v;
    return arg0;
}

