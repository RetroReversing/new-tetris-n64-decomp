#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
struct R { char pad[9]; struct { u8 m0; char p1[2]; } e[1]; };
void func_8003E22C(u8 *arg0, u8 arg1, u8 arg2) {
    register u8 i = 0;
    register u8 *p;
    if (i < 6) {
        do {
            if (((struct R *)arg0)->e[i].m0 == 0) break;
            i++;
        } while (i < 6);
    }
    if (i < 6) {
        p = (u8 *)((s32)arg0 + i * 3);
        p[9] = 1;
        p[7] = arg1;
        p[8] = arg2;
        p += 7;
        *(arg0 + *arg0 + 1) = i;
        (*arg0)++;
    }
}
