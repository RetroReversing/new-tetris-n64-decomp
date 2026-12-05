#include "common.h"

void func_8006AEBC(u8 *arg0, u8 arg1) {
    register u8 *p;
    register u32 i;
    i = 0;
    p = arg0 + 4;
    if (i < 0x2CU) {
        do {
            if (*p != 0) {
                *(s8 *)(p + 0x10) = arg1;
            }
            i += 1;
            p += 0x12;
        } while (i < 0x2CU);
    }
}
