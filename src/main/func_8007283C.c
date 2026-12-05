#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct {
    s32 m0;
    u8 m4;
} Rec;

extern Rec *D_8011FC70;

s32 func_8007283C(void) {
    register Rec *p;
    register s32 temp_a1;
    p = D_8011FC70;
    temp_a1 = D_8011FC70->m0 + p->m4 * 0x24;
    p->m4 = (u8)(p->m4 + 1);
    return temp_a1;
}

