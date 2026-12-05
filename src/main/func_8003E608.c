#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
void func_8003E608(u8 *arg0, u8 arg1) {
    register u8 i;
    register u8 tmp;
    register u8 *p;
    for (i = 0; i < *arg0; i++) {
        p = (u8 *)((u8 (*)[3])arg0)[((s8)((s8 *)(arg0 + 1))[i])];
        tmp = p[8];
        tmp = (u8)(tmp + 3);
        p = p + 7;
        if (tmp < arg1) p[1] = p[1] + 1;
    }
}

