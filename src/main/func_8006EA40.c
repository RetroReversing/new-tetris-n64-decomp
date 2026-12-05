#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_8006EA40(u8 *arg0) {
    register s16 temp_a1;

    temp_a1 = *(s16 *)(arg0 + 2) - *(s16 *)(arg0 + 0x14);
    *(u8 *)(arg0 + 0x26) = 0;
    if ((temp_a1 >= -0x40) && (temp_a1 < 0x41)) {
        *(s16 *)(arg0 + 2) = *(s16 *)(arg0 + 0x14);
    } else {
        *(u8 *)(arg0 + 0x26) = 1;
    }
    if (temp_a1 >= 0x41) {
        *(s16 *)(arg0 + 2) = *(s16 *)(arg0 + 2) - 0x40;
    }
    if (temp_a1 < -0x40) {
        *(s16 *)(arg0 + 2) = *(s16 *)(arg0 + 2) + 0x40;
    }

    temp_a1 = *(s16 *)(arg0 + 8) - *(s16 *)(arg0 + 0x1A);
    if ((temp_a1 >= -0x40) && (temp_a1 < 0x41)) {
        *(s16 *)(arg0 + 8) = *(s16 *)(arg0 + 0x1A);
    } else {
        *(u8 *)(arg0 + 0x26) = 1;
    }
    if (temp_a1 >= 0x41) {
        *(s16 *)(arg0 + 8) = *(s16 *)(arg0 + 8) - 0x40;
    }
    if (temp_a1 < -0x40) {
        *(s16 *)(arg0 + 8) = *(s16 *)(arg0 + 8) + 0x40;
    }

    temp_a1 = *(s16 *)(arg0 + 4) - *(s16 *)(arg0 + 0x16);
    if ((temp_a1 >= -0x40) && (temp_a1 < 0x41)) {
        *(s16 *)(arg0 + 4) = *(s16 *)(arg0 + 0x16);
    } else {
        *(u8 *)(arg0 + 0x26) = 1;
    }
    if (temp_a1 >= 0x41) {
        *(s16 *)(arg0 + 4) = *(s16 *)(arg0 + 4) - 0x40;
    }
    if (temp_a1 < -0x40) {
        *(s16 *)(arg0 + 4) = *(s16 *)(arg0 + 4) + 0x40;
    }

    temp_a1 = *(s16 *)(arg0 + 0xA) - *(s16 *)(arg0 + 0x1C);
    if ((temp_a1 >= -0x40) && (temp_a1 < 0x41)) {
        *(s16 *)(arg0 + 0xA) = *(s16 *)(arg0 + 0x1C);
    } else {
        *(u8 *)(arg0 + 0x26) = 1;
    }
    if (temp_a1 >= 0x41) {
        *(s16 *)(arg0 + 0xA) = *(s16 *)(arg0 + 0xA) - 0x40;
    }
    if (temp_a1 < -0x40) {
        *(s16 *)(arg0 + 0xA) = *(s16 *)(arg0 + 0xA) + 0x40;
    }
}

