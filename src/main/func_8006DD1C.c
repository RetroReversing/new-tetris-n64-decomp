#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
s32 func_8006DD64(s32);                             /* extern */

s32 func_8006DD1C(void) {
    register s32 var_s0;

    var_s0 = 0x13;
    while (1) {
        if (func_8006DD64(var_s0) != 0) {
            return var_s0;
        }
        var_s0 -= 1;
        if (var_s0 <= 0) {
            return 0;
        }
    }
}

