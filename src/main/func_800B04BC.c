#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
void buildRotationMatrix(s32, f32, f32, f32);

void func_800B04BC(f32 *arg0, f32 arg1, f32 arg2, f32 arg3) {
    buildRotationMatrix((s32)arg0, arg1, arg2, arg3);
    arg0[12] = 0.0f;
    arg0[13] = 0.0f;
    arg0[14] = 0.0f;
    arg0[3] = 0.0f;
    arg0[7] = 0.0f;
    arg0[11] = 0.0f;
    arg0[15] = 1.0f;
}

