#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 trailSystemMode;

/**
 * Stores the supplied mode byte in trailSystemMode. Piece, next-piece, and player sprite trail
 * renderers read this shared setting.
 */
void func_80070D30(u8 mode) {
    trailSystemMode = mode;
}

