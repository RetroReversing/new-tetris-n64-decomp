#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
void advanceMenuFadeAmount();
void beginDisplayListBatch();
void finishDisplayListBatch();
void startHallOfFameTransition();
void clearHallOfFameTransition();
s32 getMenuTextWidth();
s32 getGameUpdateDelta();
s32 drawHallOfFameEntries();
s32 updateHallOfFameTextState();
s32 drawMenuText();
s32 sprintf();
extern u8 *gHallOfFameMenuState;
extern u8 D_800E1F6E;
extern char gDisplayListHead[];

/**
 * Advances timed Hall of Fame transitions, updates each entry, and draws the Wonder Complete title and
 * entries. The frame counter is capped before transition windows are processed.
 */
void func_80044ED0(void) {
    register u8 *menuState;
    register s32 entryIndex;
    register u16 entryStartFrame;
    register u16 entryEndFrame;
    register s32 frameDelta;
    u8 titleText[0x14];

    menuState = gHallOfFameMenuState;
    frameDelta = getGameUpdateDelta() & 0xFF;
    if ((M2C_FIELD(menuState, u16 *, 2) + frameDelta) < 0xFFFF) {
        M2C_FIELD(menuState, u16 *, 2) += frameDelta;
    } else {
        M2C_FIELD(menuState, u16 *, 2) = 0xFFFFU;
    }
    entryIndex = 0;
    if (*(s32 *)(M2C_FIELD(menuState, s32 *, 8) + (entryIndex * 4)) != 0) {
        do {
            if (M2C_FIELD(*(s32 *)(M2C_FIELD(menuState, s32 *, 8) + (entryIndex * 4)), s32 *, 0x2C) != 0) {
                entryStartFrame = *(u16 *)*(s32 *)(M2C_FIELD(menuState, s32 *, 4) + (entryIndex * 4));
                entryEndFrame = M2C_FIELD(*(s32 *)(M2C_FIELD(menuState, s32 *, 4) + (entryIndex * 4)), u16 *, 2);
                if (!(M2C_FIELD(*(s32 *)(M2C_FIELD(menuState, s32 *, 8) + (entryIndex * 4)), u8 *, 0x20) & 1) && (entryStartFrame != 0xFFFF) && ((s32) M2C_FIELD(menuState, u16 *, 2) < (s32) entryEndFrame) && ((s32) M2C_FIELD(menuState, u16 *, 2) >= (s32) entryStartFrame)) {
                    startHallOfFameTransition(*(s32 *)(M2C_FIELD(menuState, s32 *, 8) + (entryIndex * 4)));
                    M2C_FIELD(*(s32 *)(M2C_FIELD(menuState, s32 *, 8) + (entryIndex * 4)), f32 *, 0x24) = (f32) (M2C_FIELD(menuState, u16 *, 2) - frameDelta);
                }
                if ((M2C_FIELD(*(s32 *)(M2C_FIELD(menuState, s32 *, 8) + (entryIndex * 4)), u8 *, 0x20) & 1) && (entryEndFrame != 0xFFFF) && ((s32) M2C_FIELD(menuState, u16 *, 2) >= (s32) entryEndFrame)) {
                    clearHallOfFameTransition(*(s32 *)(M2C_FIELD(menuState, s32 *, 8) + (entryIndex * 4)));
                }
            }
            updateHallOfFameTextState(*(s32 *)(M2C_FIELD(menuState, s32 *, 8) + (entryIndex * 4)));
            entryIndex = (entryIndex + 1) & 0xFFFF;
        } while (*(s32 *)(M2C_FIELD(menuState, s32 *, 8) + (entryIndex * 4)) != 0);
    }
    sprintf(&titleText, "WONDER COMPLETE");
    advanceMenuFadeAmount(frameDelta);
    beginDisplayListBatch(gDisplayListHead);
    entryIndex = (0xC8 - (getMenuTextWidth(menuState + 0xC, &titleText) / 2)) & 0xFFFF;
    drawMenuText(gDisplayListHead, menuState + 0xC, entryIndex, 0xFA, &titleText, 0xFF, 0xFF, 0xFF, (s32) D_800E1F6E);
    drawHallOfFameEntries(menuState + 0x84);
    finishDisplayListBatch(gDisplayListHead);
}

