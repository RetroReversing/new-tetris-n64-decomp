#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
typedef struct {
    char pad0[0x10];
    s32 m10;
    char pad14[0x4];
    s32 m18;
} Rec_func_8007FDB0_arg0;

/** Moves a scroller entry and reports when it enters or leaves the visible range. */
s32 func_8007FDB0(void *arg0, s32 step) {
    do { if (((((Rec_func_8007FDB0_arg0 *) arg0)->m18) + (((Rec_func_8007FDB0_arg0 *) arg0)->m10)) < 0) {
        return 0;
    } } while (0);
    if (((((Rec_func_8007FDB0_arg0 *) arg0)->m18) + (((Rec_func_8007FDB0_arg0 *) arg0)->m10)) >= 0x12C) {
        (((Rec_func_8007FDB0_arg0 *) arg0)->m18) = (s32) ((((Rec_func_8007FDB0_arg0 *) arg0)->m18) - step);
        if (((((Rec_func_8007FDB0_arg0 *) arg0)->m18) + (((Rec_func_8007FDB0_arg0 *) arg0)->m10)) < 0x12C) {
            return 2;
        }
        /* Duplicate return node #7. Try simplifying control flow for better match */
        goto decomp_shared_return;
    }
    (((Rec_func_8007FDB0_arg0 *) arg0)->m18) = (s32) ((((Rec_func_8007FDB0_arg0 *) arg0)->m18) - step);
    if (((((Rec_func_8007FDB0_arg0 *) arg0)->m18) + (((Rec_func_8007FDB0_arg0 *) arg0)->m10)) < 0) {
        return 1;
    }
    decomp_shared_return:
    return 0;
}
