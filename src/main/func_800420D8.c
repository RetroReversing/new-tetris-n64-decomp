#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/**
 * Compares two signed piece candidate coordinates and returns -1, 0, or 1. Axis mode 3 reverses the
 * ordering; modes 0 through 2 use the normal ordering, while other modes preserve the supplied result.
 */
s32 func_800420D8(s16 firstCoordinate, s16 secondCoordinate, u8 axisMode, s32 comparison) {
    register s32 unusedRegister;
    switch (axisMode) {
    case 0:
    case 1:
    case 2:
        if (firstCoordinate < secondCoordinate) {
            comparison = -1;
        } else if (secondCoordinate < firstCoordinate) {
            comparison = 1;
        } else {
            comparison = 0;
        }
        break;
    case 3:
        if (secondCoordinate < firstCoordinate) {
            comparison = -1;
        } else if (firstCoordinate < secondCoordinate) {
            comparison = 1;
        } else {
            comparison = 0;
        }
        break;
    default:
        break;
    }
    return comparison;
}

