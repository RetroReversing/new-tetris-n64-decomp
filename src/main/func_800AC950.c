#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
extern void func_800AC4E0(s32, u8 *);

void func_800AC950(s32 arg0, s32 value) {
    u8 buf[0x20];
    u8 *p;
    p = &buf[0x1F];
    *p = 0;
    do {
        p = p - 1;
        *p = (value % 10) + 0x30;
        value = value / 10;
    } while (value != 0);
    func_800AC4E0(arg0, p);
}

