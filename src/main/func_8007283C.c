#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
typedef struct {
    s32 m0;
    u8 m4;
} Rec;

extern Rec *playerLandfillRenderStates;

s32 func_8007283C(void) {
    register Rec *p;
    register s32 temp_a1;
    p = playerLandfillRenderStates;
    temp_a1 = playerLandfillRenderStates->m0 + p->m4 * 0x24;
    p->m4 = (u8)(p->m4 + 1);
    return temp_a1;
}

