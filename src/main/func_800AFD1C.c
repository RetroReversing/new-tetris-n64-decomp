#include "decompdecomp_sync_b63d8b737a7a7172e80c.h"
#line 1 "func.c"
void debugPrint();
extern char D_800E1200[];
extern char D_800E1204[];
extern char D_800E1230[];
extern char D_800E125C[];
extern char D_800E1288[];

/**
 * Prints the sixteen floating point values of a 4 by 4 audio matrix, grouping each output line by
 * matrix row.
 */
void func_800AFD1C(void *matrix) {
    register f32 *elements = (f32 *)matrix;

    debugPrint(&D_800E1200);
    debugPrint(&D_800E1204, elements[0], elements[4], elements[8], elements[12]);
    debugPrint(&D_800E1230, elements[1], elements[5], elements[9], elements[13]);
    debugPrint(&D_800E125C, elements[2], elements[6], elements[10], elements[14]);
    debugPrint(&D_800E1288, elements[3], elements[7], elements[11], elements[15]);
}
