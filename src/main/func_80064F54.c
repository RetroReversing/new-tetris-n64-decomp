#include "common.h"

s32 func_80070528(s32);

void func_80064F54(s32 arg0, s32 arg1) {
    register s32 i;
    i = 0;
    do {
        func_80070528(0x18 + arg0 + i * 0x138);
        i++;
    } while (i < 4);
}
