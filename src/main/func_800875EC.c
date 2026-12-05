#include "common.h"

void func_800875EC(u16 arg0, void *arg1) {
    *(s16 *)((s8 *)arg1 + 0x157C) = arg0;
    *(s8 *)((s8 *)arg1 + 0x1587) = 1;
}
