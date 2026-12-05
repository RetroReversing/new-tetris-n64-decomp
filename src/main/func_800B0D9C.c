#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
void func_800AFF34(void *, void *, void *);
void func_800B0040(void *);

void func_800B0D9C(void *arg0, void *arg1) {
    f32 sp34;
    f32 sp30;
    f32 sp2C;
    f32 sp28;
    f32 sp24;
    f32 sp20;

    sp20 = *(f32 *)((char *)arg0 + 0x20);
    sp24 = *(f32 *)((char *)arg0 + 0x24);
    sp28 = *(f32 *)((char *)arg0 + 0x28);
    func_800AFF34(&sp2C, arg1, &sp20);
    func_800B0040(&sp2C);
    func_800AFF34(&sp20, &sp2C, arg1);
    *(f32 *)((char *)arg0 + 0x0) = sp2C;
    *(f32 *)((char *)arg0 + 0x4) = sp30;
    *(f32 *)((char *)arg0 + 0x8) = sp34;
    *(f32 *)((char *)arg0 + 0x10) = *(f32 *)((char *)arg1 + 0x0);
    *(f32 *)((char *)arg0 + 0x14) = *(f32 *)((char *)arg1 + 0x4);
    *(f32 *)((char *)arg0 + 0x18) = *(f32 *)((char *)arg1 + 0x8);
    *(f32 *)((char *)arg0 + 0x20) = sp20;
    *(f32 *)((char *)arg0 + 0x24) = sp24;
    *(f32 *)((char *)arg0 + 0x28) = sp28;
}

