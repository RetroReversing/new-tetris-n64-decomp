#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern s16 D_8038AD00[];
extern s16 D_803C5680[];

void func_80061134(s32 arg0, s32 arg1) {
    s32 sp4;

    sp4 = 0;
    if ((arg0 * arg1) > 0) {
        do {
            D_8038AD00[sp4] = 0;
            D_803C5680[sp4] = 0;
        } while (++sp4 < (arg0 * arg1));
    }
}

