#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
s32 releaseHeapBlock(s32);
extern s32 *D_8011FC00;

void func_8006F21C(void) {
    register s32 *p = D_8011FC00;
    releaseHeapBlock(p[0]);
    p[0] = 0;
    ((u8 *)p)[4] = 0;
    ((u8 *)p)[5] = 0;
}

