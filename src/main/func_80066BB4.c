#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern u16 gPieceTypeDataPointers;

s32 func_80066BB4(u8 arg0) {
    register s32 ptr;
    ptr = *((s32 *)((s8 *)&gPieceTypeDataPointers + ((arg0) * 4)));
    return ((*(u8 *)((s8 *)ptr + 0x1E)) << 0xE) & 0xFFFF;
}

