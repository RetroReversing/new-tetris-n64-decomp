#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 overlayResourceReferences;

struct __rows_D_800D7B00_8 { struct { s32 m0; char p4[0x4]; } e[1]; };
s32 func_800AA3DC(s32 arg0) {
    return (((struct __rows_D_800D7B00_8 *)overlayResourceReferences)->e[arg0].m0);
}

