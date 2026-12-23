#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void *releaseMenuTextBlocks(void *);
s32 resetNameEntryInputState();
extern char D_800D2D80[];
extern char D_800D2DB0[];
extern char D_800D2DC8[];
extern s32 D_800D3CF8;
extern s32 D_800D3CFC;
extern s32 controllerInputState[];
extern s32 controllerInputPreviousState[];
extern s32 *D_800D4CE4;
extern u8 D_800D4D39;
extern u8 D_800D4D3C;
extern char D_800D4E1C[];
extern s32 *D_800D501C;
extern u8 D_800D5071;
extern u8 D_800D5074;
extern char D_800D5180[];
extern s32 *D_800D57AC;
extern u8 D_800D5801;
extern u8 D_800D5804;
extern u8 D_800D5806;
extern char D_800D5850[];
extern s32 *D_800D5ACC;
extern u8 D_800D5B21;
extern u8 D_800D5B24;
extern s32 *D_800D5B30;
extern s32 *D_800D5B94;
extern s32 *D_800D5BF8;
extern char D_800D5D48[];

/**
 * Resets menu text, highlight colors, and cursor state when the selected menu entry changes. It also
 * restores the default name-entry buffers for the matching menu screens.
 */
void func_80091A8C(void *menuState) {
    s32 *unusedTemp;
    register u8 *selectedEntry;

    selectedEntry = *(s32 **)((s8 *)menuState + 0x124);
    if ((*(s32 *)((s8 *)selectedEntry + 0x2C) != 0) && (D_800D3CF8 == 0)) {
        *(s32 *)((s8 *)(selectedEntry + (*controllerInputState * 0x38)) + 0x1C) = 0xA0;
        *(s32 *)((s8 *)(selectedEntry + (*controllerInputState * 0x38)) + 0x10) = 0xFF;
        *(s32 *)((s8 *)(selectedEntry + (*controllerInputState * 0x38)) + 0x14) = 0xFF;
        *(s32 *)((s8 *)(selectedEntry + (*controllerInputState * 0x38)) + 0x18) = 0xFF;
        *(s32 *)((s8 *)(selectedEntry + (*controllerInputPreviousState * 0x38)) + 0x1C) = 0xA0;
        *(s32 *)((s8 *)(selectedEntry + (*controllerInputPreviousState * 0x38)) + 0x10) = 0xFF;
        *(s32 *)((s8 *)(selectedEntry + (*controllerInputPreviousState * 0x38)) + 0x14) = 0xFF;
        *(s32 *)((s8 *)(selectedEntry + (*controllerInputPreviousState * 0x38)) + 0x18) = 0xFF;
        D_800D3CF8 = *(s32 *)((s8 *)selectedEntry + 0x2C);
        D_800D3CFC = *(s32 *)((s8 *)selectedEntry + 0x30);
    }
    if (D_800D5850 == selectedEntry) {
        releaseMenuTextBlocks(D_800D57AC);
        D_800D57AC = (s32 *)D_800D2D80;
        D_800D5801 = 0xFE;
        D_800D5804 = 0xFD;
        D_800D5806 = 0;
    }
    if (D_800D5D48 == selectedEntry) {
        releaseMenuTextBlocks(D_800D5ACC);
        D_800D5ACC = (s32 *)D_800D2D80;
        D_800D5B21 = 0xFE;
        D_800D5B24 = 0xFD;
        D_800D5B30 = (s32 *)D_800D2D80;
        D_800D5B94 = (s32 *)D_800D2D80;
        D_800D5BF8 = (s32 *)D_800D2D80;
        resetNameEntryInputState();
    }
    if (D_800D5180 == selectedEntry) {
        D_800D501C = releaseMenuTextBlocks(D_800D501C);
        D_800D501C = (s32 *)D_800D2DB0;
        D_800D5071 = 0xFE;
        D_800D5074 = 0xFC;
    }
    if (D_800D4E1C == selectedEntry) {
        D_800D4CE4 = releaseMenuTextBlocks(D_800D4CE4);
        D_800D4CE4 = (s32 *)D_800D2DC8;
        D_800D4D39 = 0xF7;
        D_800D4D3C = 0xF9;
    }
}
