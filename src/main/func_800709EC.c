#include "common.h"

void func_800709EC(void *arg0, u8 arg1, s32 arg2) {
    *(u8 *)((char *)arg0 + 0x1E) = arg1;
    *(u8 *)((char *)arg0 + 0x1D) = (arg1 - *(u8 *)((char *)arg0 + 0x1C)) / arg2;
}
