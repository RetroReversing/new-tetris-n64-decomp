#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
void func_800A6AC8(u8 *arg0) {
    void *v;
    s32 n;
    f32 *dst;
    f32 *src;
    v = *(void **)(arg0 + 0xC);
    *(s16 *)(arg0 + 6) = 1;
    *(void **)(arg0 + 8) = v;
    n = *(s16 *)((u8 *)v + 2);
    src = *(f32 **)((u8 *)v + 4);
    dst = *(f32 **)(arg0 + 0x10);
    while (n != 0) {
        if (n & 1) {
            *dst = *src;
            src += 1;
        }
        dst++;
        n >>= 1;
    }
}
