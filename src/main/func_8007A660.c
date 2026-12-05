#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
s32 func_8007A660(s32 *arg0) {
    s32 spC;
    u32 sp8;
    s32 sp4;

    do { spC = *arg0; } while (0);
    sp8 = 0;
    sp4 = 0;
    loop_goto_1:
    {
        if ((1 << sp8) & spC) {
            sp4 += 1;
        }
        sp8 = (sp8 + 1);
    }
    if (sp8 < 0x20U)
    {
        goto loop_goto_1;
    }
    return sp4;
}

