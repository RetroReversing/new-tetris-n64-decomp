#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct {
    /* 0x00 */ s8 unk_00;
    /* 0x01 */ s8 pageIndex;
    /* 0x02 */ u8 unk_02[2];
    /* 0x04 */ void *pageAssetTable;
    /* 0x08 */ void **pageObjects;
} S_func_80043ED8_arg0;

typedef struct {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18;
} S_func_80043ED8_sub;

typedef struct {
    /* 0x000 */ u8 pad[0x1D0];
    /* 0x1D0 */ S_func_80043ED8_sub *unk_1D0;
} S_func_80043ED8_obj;

extern void *D_800CF5B8[];
extern void *D_800CF7EC[];
extern void *D_800E1F68;

s32 getHallOfFamePage(s8);
void initializeOptionalDisplayTransforms(void *, s32);
void clearHallOfFameEntryFlag(s32);
void appendAnimationListEntry(void *, void *);
void *loadAssetWithoutCaching(s32);
void configureHallOfFamePageLayout(s8, s32);

/** Loads each asset for the selected Hall of Fame page and applies page-specific display resources. */
void func_80043ED8(S_func_80043ED8_arg0 *pageState) {
    register s32 assetIndex;
    register s8 page;
    register s8 finalPage;

    page = (s8)getHallOfFamePage(pageState->pageIndex);
    pageState->pageObjects = (void **)D_800CF5B8[page];
    pageState->pageAssetTable = D_800CF7EC[page];
    assetIndex = 0;
    while (pageState->pageObjects[assetIndex] != 0) {
        initializeOptionalDisplayTransforms(pageState->pageObjects[assetIndex], 1);
        clearHallOfFameEntryFlag(*(s32 *)pageState->pageObjects[assetIndex]);
        if (page == 0) {
            ((S_func_80043ED8_obj *)*(void **)pageState->pageObjects[assetIndex])->unk_1D0->unk_18 = 1.0f;
            D_800E1F68 = loadAssetWithoutCaching(0x574);
        } else if (page == 6) {
            ((S_func_80043ED8_obj *)*(void **)pageState->pageObjects[assetIndex])->unk_1D0->unk_18 = 1.0f;
            D_800E1F68 = loadAssetWithoutCaching(0x578);
        } else {
            D_800E1F68 = 0;
        }
        if (D_800E1F68 != 0) {
            appendAnimationListEntry(*(void **)pageState->pageObjects[assetIndex], D_800E1F68);
            ((S_func_80043ED8_obj *)*(void **)pageState->pageObjects[assetIndex])->unk_1D0->unk_18 = 0.0f;
        }
        assetIndex = (assetIndex + 1) & 0xFF;
    }
    finalPage = (s8)getHallOfFamePage(pageState->pageIndex);
    configureHallOfFamePageLayout(finalPage, 2);
}
