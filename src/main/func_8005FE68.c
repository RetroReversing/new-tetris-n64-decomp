#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
typedef struct { char b[4]; } U4;
typedef struct { s16 a, b; } H4;
void *func_8005FE68(void *arg0, void *arg1) {
    H4 tmp;
    tmp.a = *(s16 *)((s8 *)arg1 + 0xB0) >> 2;
    tmp.b = *(s16 *)((s8 *)arg1 + 0xB2) >> 2;
    *(H4 *)arg0 = tmp;
    return arg0;
}

