#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
typedef struct {
    u8 m0;
    char pad1[0x8];
    u8 m9;
    u8 mA;
} Rec_func_8007AA5C_arg1;
typedef struct {
    u8 m0;
    char pad1[0x8];
    u8 m9;
    u8 mA;
    char padB[0x5];
    void *m10;
} Rec_func_8007AA5C_sp4;

void *func_8007AA5C(void *arg0, void *arg1) {
    void *sp4;

    sp4 = arg0;
loop_1:
    if (((((Rec_func_8007AA5C_arg1 *) arg1)->m9) == (((Rec_func_8007AA5C_sp4 *) sp4)->m9)) && ((((Rec_func_8007AA5C_arg1 *) arg1)->mA) == (((Rec_func_8007AA5C_sp4 *) sp4)->mA)) && ((((Rec_func_8007AA5C_arg1 *) arg1)->m0) == (((Rec_func_8007AA5C_sp4 *) sp4)->m0))) {
        return sp4;
    }
    sp4 = (((Rec_func_8007AA5C_sp4 *) sp4)->m10);
    do { if (sp4 == arg0) {
        return NULL;
    } } while (0);
    goto loop_1;
}

