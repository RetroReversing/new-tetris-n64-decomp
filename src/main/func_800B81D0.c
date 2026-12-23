#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
extern f64 D_800E1530[5];
extern f64 D_800E1558;
extern f64 D_800E1560;
extern f64 D_800E1568;
extern f32 D_800E1570;
extern f32 D_800E1790[];

/** Approximates sine with a polynomial after reducing the input angle, with defined results for NaN and very large inputs. */
f32 func_800B81D0(f32 angle) {
    f64 reducedAngle, angleSquared, polynomial, reduction, sineValue;
    f32 absoluteAngle;
    s32 angleBits, exponentBits, quadrant;

    angleBits = *(s32 *)&angle; exponentBits = (angleBits >> 22) & 0x1FF;
    if (exponentBits < 0x136) {
        if (angle > 0.0f) { absoluteAngle = angle; } else { absoluteAngle = -angle; }
        reducedAngle = (f64) absoluteAngle;
        reduction = reducedAngle * D_800E1558 + 0.5;
        if (reduction >= 0.0) { quadrant = (s32)(reduction + 0.5); } else { quadrant = (s32)(reduction - 0.5); }
        reduction = (f64) quadrant - 0.5;
        reducedAngle -= reduction * D_800E1560;
        reducedAngle -= reduction * D_800E1568;
        angleSquared = reducedAngle * reducedAngle;
        polynomial = ((D_800E1530[4]*angleSquared + D_800E1530[3])*angleSquared + D_800E1530[2])*angleSquared + D_800E1530[1];
        sineValue = reducedAngle*angleSquared*polynomial + reducedAngle;
        if (!(quadrant & 1)) { return (f32) sineValue; }
        return -(f32) sineValue;
    }
    if (angle != angle) { return D_800E1790[0]; }
    return D_800E1570;
}
