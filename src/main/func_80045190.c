#include "decompdecomp_sync_900c37162cc647dff62b.h"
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

s32 getHallOfFamePage();
s32 drawHallOfFameEntries();
s32 beginDisplayListBatch();
s32 finishDisplayListBatch();
s32 updateHallOfFameTextState();
s32 startHallOfFameTransition();
s32 clearHallOfFameTransition();
s32 drawMenuText();
s32 getGameUpdateDelta();
s32 sprintf();
extern void *gHallOfFameMenuState;
extern u8 D_800CF840;
extern char gDisplayListHead[];

/**
 * Advances and draws the Hall of Fame menu, updates its page transition and draws the A, mode, B, and
 * Exit labels.
 */
void func_80045190(void) {
    register u8 *menuState;
    register s32 frameAdvance;
    register s32 pageOrRow;
    register void *animationState;
    register u16 rowHeight;
    register s32 secondOptionHeight;
    s32 sp48;
    char sp4C[0x8];

    menuState = gHallOfFameMenuState;
    if ((M2C_FIELD(menuState, u8 *, 0) == 0) && !(M2C_FIELD(*M2C_FIELD(menuState, void ****, 8), u8 *, 0x20) & 1)) {
        startHallOfFameTransition(*M2C_FIELD(menuState, void ****, 8));
    }
    frameAdvance = getGameUpdateDelta() & 0xFF;
    if ((M2C_FIELD(menuState, u16 *, 2) + frameAdvance) < 0xFFFF) {
        M2C_FIELD(menuState, u16 *, 2) += frameAdvance;
    } else {
        M2C_FIELD(menuState, u16 *, 2) = 0xFFFFU;
    }
    pageOrRow = getHallOfFamePage(M2C_FIELD(menuState, s8 *, 1)) & 0xFFFF;
    if ((M2C_FIELD(*M2C_FIELD(menuState, s32 **, 8), u8 *, 0x20) & 1) && ((s32) M2C_FIELD(menuState, u16 *, 2) >= (s32) M2C_FIELD(*M2C_FIELD(menuState, void ***, 4), u16 *, 2))) {
        if ((pageOrRow == 0) || (pageOrRow == 6)) {
            animationState = M2C_FIELD(*(s32 *)*M2C_FIELD(menuState, s32 **, 8), s32 **, 0x1D0);
            if (M2C_FIELD(animationState, f32 *, 0x18) == 0.0f) {
                M2C_FIELD(animationState, f32 *, 0x18) = 1.0f;
                M2C_FIELD(M2C_FIELD(animationState, s32 **, 0xC), f32 *, 0x18) = 0.0f;
            }
        } else {
            clearHallOfFameTransition(*M2C_FIELD(menuState, s32 **, 8));
        }
        if ((M2C_FIELD(menuState, u8 *, 0) == 0) && (M2C_FIELD(menuState, s8 *, 1) == 0x30) && (D_800CF840 == 0)) {
            M2C_FIELD(menuState, u8 *, 0) = 0xAU;
        }
    }
    updateHallOfFameTextState(*M2C_FIELD(menuState, s32 **, 8));
    if ((M2C_FIELD(menuState, u8 *, 0) == 0) || (M2C_FIELD(menuState, u8 *, 0) == 0xA)) {
        beginDisplayListBatch(gDisplayListHead);
        if (!(M2C_FIELD(*M2C_FIELD(menuState, s32 **, 8), u8 *, 0x20) & 1) || ((pageOrRow == 0) && ((s32) M2C_FIELD(menuState, u16 *, 2) >= 0xABD)) || ((pageOrRow == 6) && ((s32) M2C_FIELD(menuState, u16 *, 2) >= 0xF9F))) {
            drawHallOfFameEntries(menuState + 0xC);
        }
        secondOptionHeight = ((M2C_FIELD(menuState, s16 *, 0xF8) * 4) + (rowHeight = M2C_FIELD(menuState, u16 *, 0x80))) & 0xFFFF;
        pageOrRow = 0x82;
        sprintf(sp4C, "A");
        drawMenuText(gDisplayListHead, menuState + 0xC, pageOrRow, 0x10A, sp4C, 0x7F, 0x7F, 0xFF, 0xFF);
        pageOrRow += rowHeight;
        pageOrRow &= 0xFFFF;
        if (M2C_FIELD(menuState, u8 *, 0) == 0xA) {
            sprintf(sp4C, "FINALE");
        } else {
            sprintf(sp4C, "HALL");
        }
        drawMenuText(gDisplayListHead, menuState + 0x84, pageOrRow, 0x10A, sp4C, 0xFF, 0xFF, 0xFF, 0xFF);
        pageOrRow = (pageOrRow + secondOptionHeight) & 0xFFFF;
        sprintf(sp4C, "B");
        drawMenuText(gDisplayListHead, menuState + 0xC, pageOrRow, 0x10A, sp4C, 0x7F, 0xFF, 0x7F, 0xFF);
        pageOrRow += rowHeight;
        pageOrRow &= 0xFFFF;
        sprintf(sp4C, "EXIT");
        drawMenuText(gDisplayListHead, menuState + 0x84, pageOrRow, 0x10A, sp4C, 0xFF, 0xFF, 0xFF, 0xFF);
        finishDisplayListBatch(gDisplayListHead);
    }
}

