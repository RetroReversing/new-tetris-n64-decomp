#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
f32 func_800AEC54(f32 *m) {
    f32 det;

    det = 0.0f;
    det += m[0]*m[4]*m[8];
    det -= m[0]*m[5]*m[7];
    det += m[1]*m[5]*m[6];
    det -= m[1]*m[3]*m[8];
    det += m[2]*m[3]*m[7];
    det -= m[2]*m[4]*m[6];
    return det;
}

