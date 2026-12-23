#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
extern u8 *playerLandfillRenderStates;

void func_80072300(u8 arg0) {
    register u8 *p = playerLandfillRenderStates;
    if (p[0x30] == arg0) {
        p[0x31] = 1;
    }
}

