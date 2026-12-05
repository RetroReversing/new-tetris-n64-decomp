#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct {
    s16 f0;
    u16 scale;
    u16 f4;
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

void func_80071100(s16 *arg0, s16 *arg1) {
    register UnkStruct *p = D_8011FC10;
    register s32 t0 = arg1[0] - p->offE;
    register s32 t1 = arg1[1] - p->off10;
    t0 = (p->scale * t0) >> 14;
    t1 = (p->scale * t1) >> 14;
    arg0[0] = p->off12 + t0;
    arg0[1] = p->off14 + t1;
}

