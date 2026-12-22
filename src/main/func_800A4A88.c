#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef __unaligned f32 uf32;
typedef struct { u8 pad[8]; struct { u8 pad[0x3C]; struct { u8 pad[0x2C]; u8 *e; } **t; } *m; } Own;
void func_800A4A88(Own *arg0, s32 arg1, s32 arg2, f32 *arg3) {
    u8 *p;
    p = arg0->m->t[arg1]->e + arg2 * 0x14;
    *(uf32 *)(p + 4) = arg3[0];
    *(uf32 *)(p + 8) = arg3[1];
    *(uf32 *)(p + 0xC) = arg3[2];
    if (arg3[3] == 0.0) {
        *(uf32 *)(p + 0x10) = 1.0f;
    } else {
        *(uf32 *)(p + 0x10) = 1.0 - arg3[3];
    }
}
