#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 drawTextString(s32, s32, s32, s32 *, s32, s32, s32, s32, s32, s32);
extern s32 gDisplayListHead;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
} Rec_func_8007FE54_arg0;

/**
 * Skips scroller text outside the visible vertical range, then draws the entry using its stored
 * position, color, and display-list state.
 */
void func_8007FE54(Rec_func_8007FE54_arg0 *entry) {
    if (entry->m18 >= 0x12C) return;
    if ((entry->m18 + entry->m10) < 0) return;
    drawTextString(entry->m0, entry->m4, entry->m8, &gDisplayListHead, entry->m14, entry->m18, 0xFF, 0xFF, 0xFF, 0xFF);
}

