#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { u8 a, b, c, d; } Bytes;
void func_8003F720(s8 *arg0, u8 arg1, s8 arg2, u8 arg3, Bytes arg4) {
    register u8 *p;
    p = (u8 *)((u8 (*)[4])arg0)[*arg0];
    *(s8 *)(p + 1) = arg1;
    *(s8 *)(p + 2) = arg2;
    *(s8 *)(p + 3) = arg3;
    p++;
    p[3] = arg4.d;
}

