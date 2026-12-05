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
} UnkStruct7104;

extern UnkStruct7104 *D_8011FC10;

void func_8007104C(s16 *arg0, s16 arg1, s16 arg2) {
    register UnkStruct7104 *p = D_8011FC10;
    arg1 = arg1 - p->off12;
    arg2 = arg2 - p->off14;
    arg1 = (arg1 * p->scale) >> 10;
    arg2 = (arg2 * p->scale) >> 10;
    arg0[0] = arg1 + p->offE;
    arg0[1] = arg2 + p->off10;
}

