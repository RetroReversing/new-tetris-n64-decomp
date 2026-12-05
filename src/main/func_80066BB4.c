#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern u16 D_800D0110;

s32 func_80066BB4(u8 arg0) {
    register s32 ptr;
    ptr = *((s32 *)((s8 *)&D_800D0110 + ((arg0) * 4)));
    return ((*(u8 *)((s8 *)ptr + 0x1E)) << 0xE) & 0xFFFF;
}

