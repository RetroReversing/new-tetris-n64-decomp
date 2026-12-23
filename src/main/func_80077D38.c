#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern u8 glyphMetricIndexByCharacter[];

/**
 * Looks up the horizontal advance for a character in a font metrics table. Returns zero when the
 * metrics pointer is null.
 */
s32 func_80077D38(s32 *fontMetrics, u8 character) {
    s32 readComplete;
    s32 sp0;

    if (*fontMetrics == 0) {
        return 0;
    }
    readComplete = 0;
    sp0 = 0;
    sp0 = ((s16 *)fontMetrics)[glyphMetricIndexByCharacter[character] + 2];
    readComplete = 1;
    return sp0;
}

