#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 sprintf();
s32 getMenuTextWidth(s32 *, u8 *);
void drawHallOfFameTextRows(s32, u8 *, s32, s32, u8 *, s32, s32, s32, s32, s32, s32);
s32 getHallOfFameEntryOffset(s32, u8);

extern u32 D_800DB690;
extern char D_800DB694[];
extern u32 D_800DB6A8;
extern u32 D_800DB6AC;
extern char D_800DB6B0[];
extern char D_800DB6B8[];
extern u32 D_800DB6C0;
extern u32 D_800DB6C4;
extern u32 D_800DB6C8;
extern char D_800DB6CC[];
extern char D_800DB6D0[];
extern char D_800DB6D8[];
extern u32 D_800DB6E0;
extern u32 D_800DB6E4;
extern u32 D_800DB6E8;
extern u32 D_800DB6EC;
extern u32 D_800DB6F0;
extern u32 D_800DB6F4;
extern u8 D_800E1F96;
extern u8 *gDisplayListHead;
extern s32 wonderBackdropState;

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/**
 * Formats and draws a Hall of Fame category heading with its name, line, and score labels. For entry
 * categories, it selects the requested record and formats that entry's values when available.
 */
void func_800478C0(s32 *textContext, u8 category, u16 yPosition, u16 textColor, u16 shadowColor) {
    u8 sp70[0x10];
    register s32 entry;
    register s32 scoreX;
    register s32 hallOfFameEntries;

    u8 sp5C[0x8];
    u8 sp48[0x14];

    hallOfFameEntries = getHallOfFameEntryOffset(wonderBackdropState, D_800E1F96);
    if (category == 0) {
        sprintf(&sp70, &D_800DB690);
        sprintf(&sp5C, &D_800DB694);
        sprintf(&sp48, &D_800DB6A8);
    } else if (category == 2) {
        sprintf(&sp70, &D_800DB6AC);
        sprintf(&sp5C, &D_800DB6B0);
        sprintf(&sp48, &D_800DB6B8);
    } else if ((s32) category >= 4) {
        category = category - 4;

        if (!(category % 2) && (category / 2 < 0xA)) {
            entry = (s32) ((u8 *) hallOfFameEntries + ((category / 2) * 0x18));
            if ((M2C_FIELD(entry, s32 **, 0xC) == NULL) || (M2C_FIELD(entry, u8 *, 0xA) == 0) || (M2C_FIELD(entry, u8 *, 0xA) == 0)) {
                sprintf(&sp70, &D_800DB6C0);
                sprintf(&sp5C, &D_800DB6C4);
                sprintf(&sp48, &D_800DB6C8);
            } else {
                sprintf(&sp70, &D_800DB6CC, ((s32) category / 2) + 1);
                sprintf(&sp5C, &D_800DB6D0, entry);
                sprintf(&sp48, &D_800DB6D8, M2C_FIELD(entry, s32 **, 0xC));
            }
        } else {
            sprintf(&sp70, &D_800DB6E0);
            sprintf(&sp5C, &D_800DB6E4);
            sprintf(&sp48, &D_800DB6E8);
        }
    } else {
        sprintf(&sp70, &D_800DB6EC);
        sprintf(&sp5C, &D_800DB6F0);
        sprintf(&sp48, &D_800DB6F4);
    }
    scoreX = (0x14A - getMenuTextWidth(textContext, &sp48)) & 0xFFFF;
    drawHallOfFameTextRows((s32)&gDisplayListHead, (u8 *)textContext, 0x39, yPosition, &sp70, 0xFF, 0xFF, 0xFF, 0xFF, textColor, shadowColor);
    drawHallOfFameTextRows((s32)&gDisplayListHead, (u8 *)textContext, 0x55, yPosition, &sp5C, 0xFF, 0xFF, 0xFF, 0xFF, textColor, shadowColor);
    drawHallOfFameTextRows((s32)&gDisplayListHead, (u8 *)textContext, scoreX, yPosition, &sp48, 0xFF, 0xFF, 0xFF, 0xFF, textColor, shadowColor);
}

