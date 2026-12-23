#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_A4040010;

/**
 * Writes a status command to the SP status register for task loading and start operations.
 */
void func_800BF160(s32 statusCommand) {
    *(volatile s32 *)0xA4040010 = statusCommand;
}

