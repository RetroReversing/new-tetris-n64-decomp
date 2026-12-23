#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 overlayResourceReferences;

struct __rows_D_800D7B00_8 { struct { s32 m0; char p4[0x4]; } e[1]; };
/**
 * Returns the reference count stored for an overlay resource index. Resource release and bundle
 * cleanup routines use it to inspect resource ownership.
 */
s32 func_800AA3DC(s32 resourceIndex) {
    return (((struct __rows_D_800D7B00_8 *)overlayResourceReferences)->e[resourceIndex].m0);
}

