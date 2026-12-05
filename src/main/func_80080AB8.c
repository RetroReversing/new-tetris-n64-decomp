#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
s32 func_80080AB8(u8 *arg0, u8 arg1) {
    register s32 var_a2;
    var_a2 = 0;
    if ((*arg0 != arg1) && (*arg0 != 0)) {
        for (;;) {
            arg0 += 1;
            var_a2 += 1;
            if (arg1 != *arg0) {
                if (*arg0 != 0) continue;
            }
            break;
        }
    }
    return var_a2;
}

