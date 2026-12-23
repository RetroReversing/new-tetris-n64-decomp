#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
void *getBoardCell();
s32 func_8006E498(unsigned long long arg0) {
    register void *p = getBoardCell(arg0);
    if (((u8 *)p)[1] == 7) return 1;
    return 0;
}

