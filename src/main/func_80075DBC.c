#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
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

