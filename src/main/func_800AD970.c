#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { s32 w0; s32 w1; } GfxW;
void func_800AD2FC(void *);
extern u8 D_800D9110[];
void func_800AD970(GfxW *arg0) {
    GfxW *g;
    g = arg0++; g->w0 = 0xDA380003; g->w1 = (s32)D_800D9110;
    func_800AD2FC(arg0);
}

