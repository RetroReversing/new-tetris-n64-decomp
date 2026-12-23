#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mC;
} Rec_func_800B1078_arg0;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mC;
} Rec_func_800B1078_arg1;

/**
 * Returns the dot product of two four-component floating-point vectors. The caller uses the sum to
 * compare or combine 4D vectors.
 */
f32 func_800B1078(void *leftVector, void *rightVector) {
    return ((((Rec_func_800B1078_arg0 *) leftVector)->m0) * (((Rec_func_800B1078_arg1 *) rightVector)->m0)) + ((((Rec_func_800B1078_arg0 *) leftVector)->m4) * (((Rec_func_800B1078_arg1 *) rightVector)->m4)) + ((((Rec_func_800B1078_arg0 *) leftVector)->m8) * (((Rec_func_800B1078_arg1 *) rightVector)->m8)) + ((((Rec_func_800B1078_arg0 *) leftVector)->mC) * (((Rec_func_800B1078_arg1 *) rightVector)->mC));
}

