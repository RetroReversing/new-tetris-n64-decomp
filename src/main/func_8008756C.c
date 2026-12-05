#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
s8 func_8008F0D0(void *);
void func_8008756C(u8 *arg0) {
    s32 sp1C;
    *((s16 *)((s8 *)arg0 + 0x1568)) = 0;
    *((s16 *)((s8 *)arg0 + 0x156A)) = 0;
    *((s32 *)((s8 *)arg0 + 0x156C)) = 0;
    sp1C = 0;
    do {
        *((s8 *)((s8 *)arg0 + 0x1468 + (u8)sp1C)) = func_8008F0D0(arg0 + 0x458);
    } while (++sp1C < 0x100);
}

