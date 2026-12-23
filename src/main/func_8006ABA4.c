#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern u8 *gWonderPieceState;

s32 func_8006ABA4(void) {
    register u8 *base = gWonderPieceState;
    register u8 *var_a1 = base + 4;
    register u32 var_a2;
    register s32 var_a3;

    var_a3 = 0;
    var_a2 = 0;
    for (; var_a2 < 0x2C; var_a2++) {
        if (var_a1[3] != 0) {
            var_a3++;
        }
        var_a1 += 0x12;
    }
    return var_a3;
}

