#include "common.h"

void *func_8006E5E0();
s32 func_8006E498(unsigned long long arg0) {
    register void *p = func_8006E5E0(arg0);
    if (((u8 *)p)[1] == 7) return 1;
    return 0;
}
