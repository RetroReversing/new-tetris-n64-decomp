#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
void func_800A56E4(f32 *a, f32 *b) {
    f32 s, x, y, z;
    s = a[3]; x = a[0]; y = a[1]; z = a[2];
    x *= s; y *= s; z *= s;
    b[0] = x; b[1] = y; b[2] = z;
    x = a[4]; y = a[5]; z = a[6]; s = a[7];
    x *= s; y *= s; z *= s;
    b[4] = x; b[5] = y; b[6] = z;
    x = a[8]; y = a[9]; z = a[10]; s = a[11];
    x *= s; y *= s; z *= s;
    b[8] = x; b[9] = y; b[10] = z;
    b[12] = a[12]; b[13] = a[13]; b[14] = a[14];
    b[11] = 0.0f; b[7] = 0.0f; b[3] = 0.0f; b[15] = 1.0f;
}

