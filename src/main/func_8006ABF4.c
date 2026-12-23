#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern u8 *gWonderPieceState;
void func_8006ABF4(void) {
    register u8 *base;
    register u8 *p;
    register u32 i;
    base = gWonderPieceState;
    p = base + 4;
    i = 0;
    if (i < 0x2CU) {
        do {
            i += 1;
            p += 0x12;
            *(s8 *)(p - 0xF) = 0;
        } while (i < 0x2CU);
    }
}

