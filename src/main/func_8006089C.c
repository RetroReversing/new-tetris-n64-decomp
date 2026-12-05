#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_8006089C(u32 arg0) {
    register s32 var_a1;
    register s32 var_a2;
    arg0 = arg0 + 1;
    var_a1 = 0;
    for (var_a2 = 0; var_a2 < 0x20; var_a2++) {
        arg0 = ((arg0 << 3) | ((arg0 >> 29) & 7)) ^ 0x80500000;
        var_a1 |= (arg0 & 1) << var_a2;
    }
    return var_a1;
}

