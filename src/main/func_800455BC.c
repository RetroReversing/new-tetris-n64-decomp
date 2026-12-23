#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void beginDisplayListBatch(void **arg0);
void finishDisplayListBatch(void **arg0);
void updateHallOfFameTextState(void *arg0);
void startHallOfFameTransition(void *arg0);
void clearHallOfFameTransition(void *arg0);
void drawMenuText(void *, void *, s32, s32, void *, s32, s32, s32, s32);
s32 getMenuTextWidth(s32 *arg0, u8 *arg1);
s32 getGameUpdateDelta(void);
extern u8 *gHallOfFameMenuState;
extern void *gHallOfFamePageNames;
extern char gDisplayListHead[];

/**
 * Advances the Hall of Fame menu transition and draws the page title and A/B menu headings. It updates
 * the shared display list while the menu is active.
 */
void func_800455BC(void) {
    register u8 *menuState;
    register s32 frameDelta;
    register u16 rowSpacing;
    register s32 secondRowOffset;
    register s32 textY;
    u64 sp48;

    menuState = gHallOfFameMenuState;
    if ((M2C_FIELD(menuState, u8 *, 0) == 0) && !(M2C_FIELD(*M2C_FIELD(menuState, void ***, 8), u8 *, 0x20) & 1)) {
        startHallOfFameTransition(*M2C_FIELD(menuState, void ***, 8));
    }
    frameDelta = getGameUpdateDelta() & 0xFF;
    if ((M2C_FIELD(menuState, u16 *, 2) + frameDelta) < 0xFFFF) {
        M2C_FIELD(menuState, u16 *, 2) = (u16) (M2C_FIELD(menuState, u16 *, 2) + frameDelta);
    } else {
        M2C_FIELD(menuState, u16 *, 2) = 0xFFFFU;
    }
    if ((M2C_FIELD(*M2C_FIELD(menuState, M2C_UNK **, 8), u8 *, 0x20) & 1) && ((s32) M2C_FIELD(menuState, u16 *, 2) >= (s32) M2C_FIELD(*M2C_FIELD(menuState, void ***, 4), u16 *, 2))) {
        clearHallOfFameTransition(*M2C_FIELD(menuState, M2C_UNK **, 8));
        if (M2C_FIELD(menuState, s8 *, 1) < 0x37) {
            M2C_FIELD(menuState, s8 *, 1) = (s8) (M2C_FIELD(menuState, s8 *, 1) + 1);
        } else {
            M2C_FIELD(menuState, s8 *, 1) = 0x31;
        }
        M2C_FIELD(menuState, u8 *, 0) = 0xDU;
    }
    updateHallOfFameTextState(*M2C_FIELD(menuState, M2C_UNK **, 8));
    beginDisplayListBatch(&gDisplayListHead);
    if (M2C_FIELD(menuState, u8 *, 0) == 0) {
        sprintf(&sp48, "%s", *((M2C_UNK *)((s8 *)&gHallOfFamePageNames + (M2C_FIELD(menuState, s8 *, 1) * 4))));
        textY = (0xC8 - (getMenuTextWidth(menuState + 0xC, &sp48) / 2)) & 0xFFFF;
        drawMenuText(&gDisplayListHead, menuState + 0xC, textY, 0xFA, &sp48, 0xFF, 0xFF, 0xFF, 0xFF);
    }
    secondRowOffset = (M2C_FIELD(menuState, s16 *, 0xF8) * 4 + (rowSpacing = M2C_FIELD(menuState, u16 *, 0x80))) & 0xFFFF;
    textY = 0x82;
    sprintf(&sp48, "A");
    drawMenuText(&gDisplayListHead, menuState + 0xC, textY, 0x10A, &sp48, 0x7F, 0x7F, 0xFF, 0xFF);
    textY = (u16)((s32) textY + (s32) rowSpacing);
    sprintf(&sp48, "HALL");
    drawMenuText(&gDisplayListHead, menuState + 0x84, textY, 0x10A, &sp48, 0xFF, 0xFF, 0xFF, 0xFF);
    textY = (u16)(textY + secondRowOffset);
    sprintf(&sp48, "B");
    drawMenuText(&gDisplayListHead, menuState + 0xC, textY, 0x10A, &sp48, 0x7F, 0xFF, 0x7F, 0xFF);
    textY = (u16)((s32) textY + (s32) rowSpacing);
    sprintf(&sp48, "EXIT");
    drawMenuText(&gDisplayListHead, menuState + 0x84, textY, 0x10A, &sp48, 0xFF, 0xFF, 0xFF, 0xFF);
    finishDisplayListBatch(&gDisplayListHead);
}

