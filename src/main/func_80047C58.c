#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void drawHallOfFameCategory(void *, s32, s32, s32, s32);
void drawMenuText(void *, void *, s32, s32, void *, s32, s32, s32, s32);
void drawHallOfFameTextRows(s32, u8 *, s32, s32, u8 *, s32, s32, s32, s32, s32, s32);
s32 getGameUpdateDelta(void);
s32 sprintf(char *, char *, ...);
extern char **D_800CFD18[];
extern char D_800DB6F8[];
extern char D_800DB6FC[];
extern char D_800DB700[];
extern u8 D_800E1F90;
extern u8 D_800E1F91;
extern u8 D_800E1F92;
extern u8 D_800E1F93;
extern u8 D_800E1F94;
extern u8 D_800E1F95;
extern u8 D_800E1F96;
extern u8 D_800E1F97;
extern u8 D_800E1F98;
extern u8 gDisplayListHead[];

/**
 * Draws the visible Hall of Fame entries and advances the scrolling position as frames pass.
 */
void func_80047C58(void *entryLayout) {
    register u8 visibleRow;
    register u8 rowY;
    register u8 rowHeight;
    register u8 entryIndex;
    register s32 frameAdvance;
    char sp54[0x1C];
    u8 temp_t8;
    u8 temp_t1;
    u8 temp_t7;

    rowY = D_800E1F95;
    entryIndex = D_800E1F91;
    rowHeight = M2C_FIELD(entryLayout, u8 *, 0x77);
    if (D_800E1F90 == 2) {
        drawHallOfFameCategory(entryLayout, entryIndex, rowY, D_800E1F92, rowHeight - 1);
    } else {
        sprintf(&sp54, D_800DB6F8, D_800CFD18[D_800E1F96][entryIndex]);
        drawHallOfFameTextRows(&gDisplayListHead, entryLayout, D_800E1F94, rowY, &sp54, 0xFF, 0xFF, 0xFF, 0xFF, D_800E1F92, rowHeight - 1);
    }
    rowY = rowY + (rowHeight - D_800E1F92);
    entryIndex = entryIndex + 1;
    if (entryIndex == D_800E1F98) {
        entryIndex = 0;
    }
    visibleRow = 1;
    if (visibleRow < D_800E1F97) {
        do {
            if (D_800E1F90 == 2) {
                drawHallOfFameCategory(entryLayout, entryIndex, rowY, 0, rowHeight - 1);
            } else {
                sprintf(&sp54, D_800DB6FC, D_800CFD18[D_800E1F96][entryIndex]);
                drawMenuText(&gDisplayListHead, entryLayout, D_800E1F94, rowY, &sp54, 0xFF, 0xFF, 0xFF, 0xFF);
            }
            rowY = rowY + rowHeight;
            entryIndex = entryIndex + 1;
            if (entryIndex == D_800E1F98) {
                entryIndex = 0;
            }
            visibleRow = visibleRow + 1;
        } while (visibleRow < D_800E1F97);
    }
    if (D_800E1F90 == 2) {
        drawHallOfFameCategory(entryLayout, entryIndex, rowY, 0, D_800E1F92);
    } else {
        sprintf(&sp54, D_800DB700, D_800CFD18[D_800E1F96][entryIndex]);
        drawHallOfFameTextRows(&gDisplayListHead, entryLayout, D_800E1F94, rowY, &sp54, 0xFF, 0xFF, 0xFF, 0xFF, 0, D_800E1F92);
    }
    frameAdvance = getGameUpdateDelta();
    D_800E1F93 = D_800E1F93 + frameAdvance;
    if (D_800E1F93 >= 8) {
        D_800E1F92 = D_800E1F92 + 1;
        D_800E1F93 = D_800E1F93 - 8;
        if (D_800E1F92 >= rowHeight) {
            D_800E1F92 = 0;
            D_800E1F91 = D_800E1F91 + 1;
            if (D_800E1F91 == D_800E1F98) {
                D_800E1F91 = 0;
            }
        }
    }
}

