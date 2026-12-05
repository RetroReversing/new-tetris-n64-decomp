#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_80081044(u32 arg0, u8 *arg1, u32 arg2) {
    u32 spC;
    u32 sp8;
    u32 sp4;
    spC = arg0 & 0xFFFF;
    sp8 = (arg0 >> 0x10) & 0xFFFF;
    if (arg1 == NULL) {
        return 1;
    }
    if (arg2 != 0) {
        do {
            if (arg2 < 0x15B0U) {
                sp4 = arg2;
            } else {
                sp4 = 0x15B0;
            }
            arg2 -= sp4;
            if ((s32) sp4 >= 0x10) {
                do {
                    spC += arg1[0x0]; sp8 += spC;
                    spC += arg1[0x1]; sp8 += spC;
                    spC += arg1[0x2]; sp8 += spC;
                    spC += arg1[0x3]; sp8 += spC;
                    spC += arg1[0x4]; sp8 += spC;
                    spC += arg1[0x5]; sp8 += spC;
                    spC += arg1[0x6]; sp8 += spC;
                    spC += arg1[0x7]; sp8 += spC;
                    spC += arg1[0x8]; sp8 += spC;
                    spC += arg1[0x9]; sp8 += spC;
                    spC += arg1[0xA]; sp8 += spC;
                    spC += arg1[0xB]; sp8 += spC;
                    spC += arg1[0xC]; sp8 += spC;
                    spC += arg1[0xD]; sp8 += spC;
                    spC += arg1[0xE]; sp8 += spC;
                    spC += arg1[0xF]; sp8 += spC;
                    sp4 -= 0x10;
                    arg1 += 0x10;
                } while ((s32) sp4 >= 0x10);
            }
            if (sp4 != 0) {
                do {
                    spC += *arg1++;
                    sp8 += spC;
                } while ((s32) --sp4 > 0);
            }
            spC %= 65521U;
            sp8 %= 65521U;
        } while (arg2 != 0);
    }
    return (sp8 << 0x10) | spC;
}
