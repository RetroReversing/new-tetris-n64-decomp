#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { char b[4]; } U4;
typedef struct { U4 a, b, c; } Block;
typedef struct { char pad[2]; Block blk; } Dst;

void func_800656CC(Dst *arg0, Block *arg1) {
    arg0->blk = *arg1;
}

