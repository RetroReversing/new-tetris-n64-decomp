#include "common.h"

extern s32 D_800E1F10;

u8 func_8007A564(s32 arg0) {
    u8 spF;
    s32 sp8;
    u8 sp7;

    spF = *(u8 *)((s8 *)(D_800E1F10 + arg0) - 1);
    sp7 = 0;
    sp8 = 0;
    do {
        if (spF & (1 << sp8)) {
            sp7 += 1;
        }
    } while (++sp8 < 0x20);
    return sp7;
}
