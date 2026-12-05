#include "common_local_source_12884903133.h"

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
