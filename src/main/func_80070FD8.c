#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct {
    s16 f0;
    s16 f2;
    u16 scale;
    s16 f6;
    s16 f8;
    s16 fA;
    s16 fC;
    s16 offE;
    s16 off10;
    s16 off12;
    s16 off14;
} UnkStruct;

extern UnkStruct *D_8011FC10;

void func_80070FD8(s16 *arg0, s16 *arg1, s32 arg2) {
    register UnkStruct *p = D_8011FC10;
    register s32 t0 = arg1[0] - p->off12;
    register s32 t1 = arg1[1] - p->off14;
    t0 = (p->scale * t0) >> 10;
    t1 = (p->scale * t1) >> 10;
    arg0[0] = p->offE + t0;
    arg0[1] = p->off10 + t1;
    arg0[2] = 0;
}

