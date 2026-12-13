#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { u8 a, b, c, d; u16 e; s8 f, g; } Unk;
extern u8 __osContPifRam[];
extern s32 D_8012CD3C;
extern u8 __osMaxControllers;
void func_800B3E70(void) {
    s32 i; Unk sp; u8 *ptr;
    ptr = __osContPifRam;
    for (i = 0; i < 15; i++) ((s32 *)__osContPifRam)[i] = 0;
    *(s32 *)((s8 *)__osContPifRam + 0x3C) = 1;
    sp.a = 0xff;
    sp.b = 1;
    sp.c = 4;
    sp.d = 1;
    sp.e = 0xffff;
    sp.f = -1;
    sp.g = -1;
    i = 0;
    if ((s32)__osMaxControllers > 0) {
        do { *(Unk *)ptr = sp; ptr += 8; i++; } while (i < (s32)__osMaxControllers);
    }
    *ptr = 254;
}

