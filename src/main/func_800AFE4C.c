#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_800AFE4C(f32 *arg0, u32 *arg1) {
    s32 i, j;
    u32 e1, e2;
    u32 *ai, *af;
    s32 q1, q2;
    f32 *p0, *p1;

    ai = arg1;
    af = arg1 + 8;
    p0 = arg0;
    p1 = arg0 + 2;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 2; j++) {
            e1 = (*ai & 0xffff0000) | ((*af >> 16) & 0xffff);
            e2 = ((*(ai++) << 16) & 0xffff0000) | (*(af++) & 0xffff);
            q1 = *((s32 *)&e1);
            q2 = *((s32 *)&e2);
            *p0 = (f32)q1 / 65536.0f;
            *p1 = (f32)q2 / 65536.0f;
            p0 += 2;
            p1 += 2;
        }
    }
}

