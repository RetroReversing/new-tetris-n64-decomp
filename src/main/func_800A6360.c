#include "decompdecomp_sync_09ca221c940d329adefd.h"
#line 1 "func.c"
void func_800A6360(u8 *arg0) {
    u8 *p; u8 *base; s32 n;
    p = *(u8 **)((u8 *)*(u8 **)(arg0 + 8) + 0x28);
    base = *(u8 **)(arg0 + 8);
    n = *(s32 *)(base + 0x10);
    while (n != 0) {
        u8 *q = *(u8 **)(p + 0xC);
        *(f32 *)(q + 0x17C) = 0.0f;
        *(f32 *)(q + 0x180) = 0.0f;
        *(f32 *)(q + 0x184) = 0.0f;
        *(f32 *)(q + 0x170) = *(f32 *)(q + 0xF0);
        *(f32 *)(q + 0x174) = *(f32 *)(q + 0xF4);
        *(f32 *)(q + 0x178) = *(f32 *)(q + 0xF8);
        n--;
        p += 0x40;
    }
}

