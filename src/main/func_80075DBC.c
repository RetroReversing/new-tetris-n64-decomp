#include "common.h"

void func_80075DBC(u8 *arg0) {
    register u32 i;
    register u8 *p;
    i = 0;
    p = arg0;
    if (i < 0x20U) {
        do {
            i += 1;
            p += 1;
            p[-1] = p[-1] << 4;
        } while (i < 0x20U);
    }
}
