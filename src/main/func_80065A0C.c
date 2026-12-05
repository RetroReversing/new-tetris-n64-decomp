#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_80065A0C(void *arg0, u32 arg1) {
    if (*(u8 *)((s8 *)arg0 + 0x1A) != 0) {
        if (*(u8 *)((s8 *)arg0 + 0x1A) < arg1) {
            arg1 = *(u8 *)((s8 *)arg0 + 0x1A);
        }
        *(s16 *)((s8 *)arg0 + 0x12) += *(s16 *)((s8 *)arg0 + 0x16) * arg1;
        *(s16 *)((s8 *)arg0 + 0x14) += *(s16 *)((s8 *)arg0 + 0x18) * arg1;
        *(s16 *)((s8 *)arg0 + 0xA) += *(s16 *)((s8 *)arg0 + 0xE) * arg1;
        *(s16 *)((s8 *)arg0 + 0xC) += *(s16 *)((s8 *)arg0 + 0x10) * arg1;
        *(s16 *)((s8 *)arg0 + 6) += *(s16 *)((s8 *)arg0 + 8) * arg1;
        *(u16 *)((s8 *)arg0 + 2) += *(s16 *)((s8 *)arg0 + 4) * arg1;
        *(u8 *)((s8 *)arg0 + 0x1A) -= arg1;
    }
}

