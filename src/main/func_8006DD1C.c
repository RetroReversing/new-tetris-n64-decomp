#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
s32 isGarbageRowSettled(s32);                             /* extern */

/**
 * Checks garbage rows from 19 down to 1 and returns the first settled row, or zero when none are
 * settled.
 */
s32 func_8006DD1C(void) {
    register s32 row;

    row = 0x13;
    while (1) {
        if (isGarbageRowSettled(row) != 0) {
            return row;
        }
        row -= 1;
        if (row <= 0) {
            return 0;
        }
    }
}

