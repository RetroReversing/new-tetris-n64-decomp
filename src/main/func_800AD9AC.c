#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_800AD2FC(s32 *, void *, s32 *);
s32 guMtxF2L(f32 *, s32);

typedef struct { s32 w0; s32 w1; } GfxW;

void func_800AD9AC(GfxW *arg0, void *arg1, s32 *arg2, void *arg3) {
    s32 var_v1;
    GfxW *g;
    var_v1 = 0;
    if (*(s32 *)((s8 *)arg1 + 0x118) & 4) {
        var_v1 = 1;
    } else {
        var_v1 = 0;
    }
    guMtxF2L(arg3, (s32)((s8 *)arg1 + (var_v1 << 6)));
    g = arg0++;
    g->w0 = 0xDA380003; g->w1 = (s32)((s8 *)arg1 + (var_v1 * 0x40));
    func_800AD2FC((s32 *)arg0, arg1, arg2);
}

