#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct {
    /* 0x00 */ s8 unk_00;
    /* 0x01 */ s8 unk_01;
    /* 0x02 */ u8 unk_02[2];
    /* 0x04 */ void *unk_04;
    /* 0x08 */ void **unk_08;
} S_func_80043C7C_arg0;

extern void *D_800CF59C[];
extern void *D_800CF7D0[];

void waitForAssetTransfers(void);
s32 getHallOfFamePage(s8);
void configureHallOfFamePageLayout(s8, s32);
void initializeOptionalDisplayTransforms(void *, s32);
void clearHallOfFameTransition(void *);
void enableHallOfFameDisplayFlag(s32 *);
void setHallOfFameEntryFlag(s32 *);
void clearHallOfFameEntryFlag(s32);

/**
 * Initializes the Hall of Fame screen for the selected page, setting up each page object and clearing
 * its transition state. The final step enables the page's display behavior.
 */
void func_80043C7C(S_func_80043C7C_arg0 *screen) {
    register s32 objectIndex;
    register s8 page;

    waitForAssetTransfers();
    page = (s8)getHallOfFamePage(screen->unk_01);
    screen->unk_08 = (void **)D_800CF59C[page];
    page = (s8)getHallOfFamePage(screen->unk_01);
    screen->unk_04 = D_800CF7D0[page];
    objectIndex = 0;
    while (screen->unk_08[objectIndex] != 0) {
        initializeOptionalDisplayTransforms(screen->unk_08[objectIndex], 1);
        if (objectIndex != 0) {
            enableHallOfFameDisplayFlag(*(s32 **)screen->unk_08[objectIndex]);
        }
        if (objectIndex == 1) {
            clearHallOfFameEntryFlag(*(s32 *)screen->unk_08[objectIndex]);
        } else {
            setHallOfFameEntryFlag(*(s32 **)screen->unk_08[objectIndex]);
        }
        if (objectIndex == 2) {
            ((u8 *)screen->unk_08[objectIndex])[0x20] |= 4;
            (*(s32 **)((s8 *)*(s32 **)screen->unk_08[objectIndex] + 8))[12] = 0;
        }
        clearHallOfFameTransition(screen->unk_08[objectIndex]);
        objectIndex = (objectIndex + 1) & 0xFF;
    }
    page = (s8)getHallOfFamePage(screen->unk_01);
    configureHallOfFamePageLayout(page, 1);
}

