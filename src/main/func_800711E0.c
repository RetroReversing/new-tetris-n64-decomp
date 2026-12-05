#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_800711E0(u8 *arg0) {
    register s32 i;
    register s32 j;
    register u8 *p;
    p = arg0 + 0x76;
    for (i = 0; i < 9; i++) {
        for (j = 0; j < 7; j++) {
            *p = j;
            p++;
        }
    }
    *(s16 *)(arg0 + 0x74) = 0x3F;
}

