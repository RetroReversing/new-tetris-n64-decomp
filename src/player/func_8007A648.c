#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/**
 * Sets the bit for a character in a name-entry flags word.
 */
void func_8007A648(s32 *flags, s32 characterIndex) {
    *flags |= 1 << characterIndex;
}

