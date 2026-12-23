#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
typedef struct { s16 lo; s16 hi; } Pair80065E20;

/**
 * Stores the per-frame position, size, scale, and value changes needed to animate a piece panel toward
 * its target over the given duration.
 */
void func_80065E20(S_func_800659C0_arg0 *panel, Pair80065E20 targetPosition, Pair80065E20 targetSize, u16 targetScale, Pair80065E20 targetValue, u16 duration) {
    panel->unk_1A = duration;
    panel->unk_16 = (targetPosition.lo - panel->unk_12) / duration;
    panel->unk_18 = (targetPosition.hi - panel->unk_14) / duration;
    panel->unk_0E = (targetSize.lo - panel->unk_0A) / duration;
    panel->unk_10 = (targetSize.hi - panel->unk_0C) / duration;
    panel->unk_08 = (targetValue.hi - panel->unk_06) / duration;
    panel->unk_04 = (targetScale - panel->unk_02) / duration;
}

