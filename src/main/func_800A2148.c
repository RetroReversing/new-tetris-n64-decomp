#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 drawMenuText(s32 *, s32 *, u16, u16, s32 *, s32, s32, s32, s32);
s32 getMenuTextWidth(s32 *, u8 *);

extern s32 gDisplayListHead;
extern s32 D_80128FA0;
extern u8 D_800E05AC[];
extern u8 D_800E05B4[];
extern u8 D_800E05BC[];
extern u8 D_800E05C0[];
extern u8 D_800E05C4[];
extern u8 D_800E05E0[];
extern u8 D_800E0600[];
extern u8 D_800E0614[];
extern u8 D_800E0620[];
extern u8 D_800E062C[];
extern u8 D_800E0630[];
extern u8 D_800E0634[];
extern u8 D_800E0648[];
extern u8 D_800E0650[];
extern u8 D_800E0658[];
extern u8 D_800E065C[];
extern u8 D_800E0660[];
extern u8 D_800E067C[];
extern u8 D_800E069C[];
extern u8 D_800E06B0[];
extern u8 D_800E06BC[];
extern u8 D_800E06C8[];
extern u8 D_800E06CC[];
extern u8 D_800E06D0[];

typedef struct {
    char pad0[8];
    void *m8;
} Rec_800A2148_arg0;

/**
 * Draws the on-screen name-entry instructions, choosing text based on the active menu state.
 */
void func_800A2148(void *menuState, f32 unused) {
    char pad[0x50];
    u16 sp3E;
    u16 sp3C;

    sp3E = 0x98;
    sp3C = 0x3C;
    if (((*(u8 *)((char *)((Rec_800A2148_arg0 *) menuState)->m8 + 0xB)) & 0xF) == 9) {
        drawMenuText(&gDisplayListHead, &D_80128FA0, 0x3C, 0x98, (s32 *) D_800E05AC, 0xFF, 0xFF, 0xFF, 0xFF);
        sp3C += getMenuTextWidth(&D_80128FA0, D_800E05B4);
        drawMenuText(&gDisplayListHead, &D_80128FA0, sp3C, sp3E, (s32 *) D_800E05BC, 0x5A, 0x50, 0xB9, 0xFF);
        sp3C += getMenuTextWidth(&D_80128FA0, D_800E05C0);
        drawMenuText(&gDisplayListHead, &D_80128FA0, sp3C, sp3E, (s32 *) D_800E05C4, 0xFF, 0xFF, 0xFF, 0xFF);
        sp3E += 0xF;
        sp3C = 0x3C;
        drawMenuText(&gDisplayListHead, &D_80128FA0, 0x3C, sp3E, (s32 *) D_800E05E0, 0xFF, 0xFF, 0xFF, 0xFF);
        sp3E += 0xF;
        drawMenuText(&gDisplayListHead, &D_80128FA0, sp3C, sp3E, (s32 *) D_800E0600, 0xFF, 0xFF, 0xFF, 0xFF);
        sp3E += 0xF;
        drawMenuText(&gDisplayListHead, &D_80128FA0, sp3C, sp3E, (s32 *) D_800E0614, 0xFF, 0xFF, 0xFF, 0xFF);
        sp3C += getMenuTextWidth(&D_80128FA0, D_800E0620);
        drawMenuText(&gDisplayListHead, &D_80128FA0, sp3C, sp3E, (s32 *) D_800E062C, 0x5A, 0x50, 0xB9, 0xFF);
        sp3C += getMenuTextWidth(&D_80128FA0, D_800E0630);
        drawMenuText(&gDisplayListHead, &D_80128FA0, sp3C, sp3E, (s32 *) D_800E0634, 0xFF, 0xFF, 0xFF, 0xFF);
        return;
    }
    if (*(s32 **)((char *)((Rec_800A2148_arg0 *) menuState)->m8 + 0xC) != 0) {
        drawMenuText(&gDisplayListHead, &D_80128FA0, sp3C, sp3E, (s32 *) D_800E0648, 0xFF, 0xFF, 0xFF, 0xFF);
        sp3C += getMenuTextWidth(&D_80128FA0, D_800E0650);
        drawMenuText(&gDisplayListHead, &D_80128FA0, sp3C, sp3E, (s32 *) D_800E0658, 0x5A, 0x50, 0xB9, 0xFF);
        sp3C += getMenuTextWidth(&D_80128FA0, D_800E065C);
        drawMenuText(&gDisplayListHead, &D_80128FA0, sp3C, sp3E, (s32 *) D_800E0660, 0xFF, 0xFF, 0xFF, 0xFF);
        sp3E += 0xF;
        sp3C = 0x3C;
        drawMenuText(&gDisplayListHead, &D_80128FA0, 0x3C, sp3E, (s32 *) D_800E067C, 0xFF, 0xFF, 0xFF, 0xFF);
        sp3E += 0xF;
        drawMenuText(&gDisplayListHead, &D_80128FA0, sp3C, sp3E, (s32 *) D_800E069C, 0xFF, 0xFF, 0xFF, 0xFF);
        sp3E += 0xF;
        drawMenuText(&gDisplayListHead, &D_80128FA0, sp3C, sp3E, (s32 *) D_800E06B0, 0xFF, 0xFF, 0xFF, 0xFF);
        sp3C += getMenuTextWidth(&D_80128FA0, D_800E06BC);
        drawMenuText(&gDisplayListHead, &D_80128FA0, sp3C, sp3E, (s32 *) D_800E06C8, 0x5A, 0x50, 0xB9, 0xFF);
        sp3C += getMenuTextWidth(&D_80128FA0, D_800E06CC);
        drawMenuText(&gDisplayListHead, &D_80128FA0, sp3C, sp3E, (s32 *) D_800E06D0, 0xFF, 0xFF, 0xFF, 0xFF);
    }
}

