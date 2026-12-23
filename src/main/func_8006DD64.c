#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern u8 *boardColumnCellPointers;

s32 func_8006DD64(s32 arg0) {
    register u8 **var_a1;
    register s32 var_a2;

    var_a1 = (u8 **)(4 + boardColumnCellPointers + arg0 * 0xA * 4);
    var_a2 = 0;
    for (; var_a2 < 0xA; var_a2++) {
        if ((*var_a1)[1] != 7) {
            return 1;
        }
        var_a1++;
    }
    return 0;
}

