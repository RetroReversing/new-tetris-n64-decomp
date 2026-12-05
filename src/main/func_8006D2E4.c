#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { s16 a, b; } H4;
void *func_8006D2E4(void *arg0, void *arg1) {
    H4 tmp;
    tmp.a = *(s16 *)((s8 *)arg1 + 4) * 0xA;
    tmp.b = *(s16 *)((s8 *)arg1 + 4) * 0x14;
    *(H4 *)arg0 = tmp;
    return arg0;
}

