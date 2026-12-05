#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern u16 D_80128AD8[0x100];
extern u16 D_80128CD8;
f32 func_800B8340(f32);

void func_80087618(u16 arg0) {
    u16 i;

    if (arg0 >= 0x8000) {
        arg0 = 0x7FFF;
    }
    D_80128CD8 = arg0;
    for (i = 0; i < 0x100; i++) {
        D_80128AD8[i] = (u16)(func_800B8340((f32)i) * (f32)arg0 / 16.0f);
    }
}

