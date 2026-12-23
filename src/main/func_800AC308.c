#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
extern s32 scoreDigitRangeStart;
extern s32 scoreDigitRangeEnd;
extern s32 previousScoreDigitRangeStart;
extern s32 previousScoreDigitRangeEnd;

/**
 * Sets the current score digit range and copies both endpoints into the saved range values.
 * selectScoreDisplayDigit uses these paired values while updating the displayed score.
 */
void func_800AC308(s32 rangeStart, s32 rangeEnd) {
    scoreDigitRangeStart = previousScoreDigitRangeStart = rangeStart;
    scoreDigitRangeEnd = previousScoreDigitRangeEnd = rangeEnd;
}

