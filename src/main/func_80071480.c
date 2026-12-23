#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern void drawMenuText(void *, s32, s32, s32, void *, s32, s32, s32, s32);
extern s32 getMenuTextWidth(s32, u8 *);
extern s32 sprintf();
extern s32 gDisplayListHead;

/**
 * Converts elapsed frames to a clock string, choosing a format that fits the duration, then draws the
 * text right-aligned at the supplied edge.
 */
void func_80071480(u32 elapsedFrames, s32 font, s32 rightEdgeX, s32 y, s32 red, s32 green, s32 blue, s32 alpha) {
    char formattedTime[20];
    s32 pad;

    elapsedFrames = elapsedFrames / 60U;
    if ((elapsedFrames - 0x4F1A00U >= 0 ? elapsedFrames - 0x4F1A00U : 0x4F1A00U - elapsedFrames) < 0x34BC0U) {
        elapsedFrames = 0U;
    }
    if (elapsedFrames >= 0x8CA0U) {
        elapsedFrames = 0x8C9FU;
    }
    if (elapsedFrames < 0x258U) {
        sprintf(formattedTime, "%1.1d:%1.1d%1.1d", (u32)((elapsedFrames / 60U) % 60U) % 10U, (elapsedFrames % 60U) / 10U, (elapsedFrames % 60U) % 10U);
    } else if (elapsedFrames < 0xE11U) {
        sprintf(formattedTime, "%1.1d%1.1d:%1.1d%1.1d", ((elapsedFrames / 60U) % 60U) / 10U, ((elapsedFrames / 60U) % 60U) % 10U, (elapsedFrames % 60U) / 10U, (elapsedFrames % 60U) % 10U);
    } else {
        sprintf(formattedTime, "%1.1d:%1.1d%1.1d:%1.1d%1.1d", (u32)((elapsedFrames / 60U / 60U) % 10U), ((elapsedFrames / 60U) % 60U) / 10U, ((elapsedFrames / 60U) % 60U) % 10U, (elapsedFrames % 60U) / 10U, (elapsedFrames % 60U) % 10U);
    }
    drawMenuText(&gDisplayListHead, font, rightEdgeX - getMenuTextWidth(font, formattedTime), y, formattedTime, red, green, blue, alpha);
}

