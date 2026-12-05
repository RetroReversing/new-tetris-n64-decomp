#include "common.h"

/* adapted from similar verified C in func_800A9854 (matched), with its names changed by decompdecomp */
void func_800A98C0(void *arg0) {
    u8 *p = (u8 *)((s8 *)arg0 + 57);
    *p += 1;
    if (*p == 2)
        *p = 0;
}
