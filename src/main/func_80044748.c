#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void initializeScrollerDisplay();
void advanceMenuFadeAmount();
s32 isHallOfFameInitialsCharacter();
s32 getHallOfFamePage();
s32 getRemainingWonderAssetBytes();
void waitForAssetTransfers();
void beginDisplayListBatch();
void finishDisplayListBatch();
void updateHallOfFameTextState();
void startHallOfFameTransition();
void clearHallOfFameTransition();
s32 getMenuTextWidth();
void initializeLogoFadeIn(f32);
s32 getGameUpdateDelta();
void enableHallOfFameDisplayFlag();
void clearHallOfFameCommandFlag();
void freeAnimationScene();
void releaseHallOfFameOverlay();
s32 drawMenuText();
s32 sprintf();
extern u8 *gHallOfFameMenuState;
extern char D_800CF5F0[];
extern char D_800DB4A0[];
extern char D_800DB4B0[];
extern char D_800DB4C0[];
extern char D_800DB4D0[];
extern char D_800DB4D4[];
extern char D_800DB4DC[];
extern char D_800DB4E0[];
extern s32 D_800E1F60;
extern s32 D_800E1F64;
extern u8 D_800E1F6E;
extern char gDisplayListHead[];

/**
 * Updates the Hall of Fame timer and advances text and scene transitions as their timing thresholds
 * are reached. It also reports remaining Wonder assets and draws the status and page labels.
 */
void func_80044748(void) {
    register u8 *temp_s0;
    register s32 var_s1;
    register u16 var_s2;
    register u16 var_s3;
    register s32 temp_s4;
    register s32 temp_v0;
    register s32 temp_s6;
    register s32 temp_s7;
    u8 sp58[0xC];
    s8 sp57;

    temp_s0 = gHallOfFameMenuState;
    temp_s4 = getGameUpdateDelta() & 0xFF;
    if ((M2C_FIELD(temp_s0, u16 *, 2) + temp_s4) < 0xFFFF) {
        M2C_FIELD(temp_s0, u16 *, 2) += temp_s4;
    } else {
        M2C_FIELD(temp_s0, u16 *, 2) = 0xFFFFU;
    }
    var_s1 = 0;
    if (*(s32 *)(M2C_FIELD(temp_s0, s32 *, 8) + (var_s1 * 4)) != 0) {
        do {
            if (((M2C_FIELD(temp_s0, u8 *, 0) == 0) || (M2C_FIELD(temp_s0, u8 *, 0) == 2)) && (M2C_FIELD(*(s32 *)(M2C_FIELD(temp_s0, s32 *, 8) + (var_s1 * 4)), s32 *, 0x2C) != 0)) {
                if (((getHallOfFamePage(M2C_FIELD(temp_s0, s8 *, 1)) >= 3) && (var_s1 >= 4)) || ((getHallOfFamePage(M2C_FIELD(temp_s0, s8 *, 1)) < 3) && (var_s1 >= 3))) {
                    var_s2 = M2C_FIELD(*(s32 *)(M2C_FIELD(temp_s0, s32 *, 8) + (var_s1 * 4)), f32 *, 0x24);
                    var_s3 = (u16) (var_s2 + 0xBE);
                } else {
                    var_s2 = *(u16 *)*(s32 *)(M2C_FIELD(temp_s0, s32 *, 4) + (var_s1 * 4));
                    var_s3 = M2C_FIELD(*(s32 *)(M2C_FIELD(temp_s0, s32 *, 4) + (var_s1 * 4)), u16 *, 2);
                }
                if (!(M2C_FIELD(*(s32 *)(M2C_FIELD(temp_s0, s32 *, 8) + (var_s1 * 4)), u8 *, 0x20) & 1) && (var_s2 != 0xFFFF) && ((s32) M2C_FIELD(temp_s0, u16 *, 2) < (s32) var_s3) && ((s32) M2C_FIELD(temp_s0, u16 *, 2) >= (s32) var_s2)) {
                    startHallOfFameTransition(*(s32 *)(M2C_FIELD(temp_s0, s32 *, 8) + (var_s1 * 4)));
                    M2C_FIELD(*(s32 *)(M2C_FIELD(temp_s0, s32 *, 8) + (var_s1 * 4)), f32 *, 0x24) = (f32) (M2C_FIELD(temp_s0, u16 *, 2) - temp_s4);
                    if ((getHallOfFamePage(M2C_FIELD(temp_s0, s8 *, 1)) >= 3) && (var_s1 == 0)) {
                        enableHallOfFameDisplayFlag(*M2C_FIELD(M2C_FIELD(temp_s0, s32 **, 8), s32 **, 4));
                        clearHallOfFameCommandFlag(*M2C_FIELD(M2C_FIELD(temp_s0, s32 **, 8), s32 **, 0));
                        clearHallOfFameTransition(M2C_FIELD(M2C_FIELD(temp_s0, s32 **, 8), s32 **, 4));
                    }
                }
                if ((M2C_FIELD(*(s32 *)(M2C_FIELD(temp_s0, s32 *, 8) + (var_s1 * 4)), u8 *, 0x20) & 1) && (var_s3 != 0xFFFF) && ((s32) M2C_FIELD(temp_s0, u16 *, 2) >= (s32) var_s3)) {
                    clearHallOfFameTransition(*(s32 *)(M2C_FIELD(temp_s0, s32 *, 8) + (var_s1 * 4)));
                    if (((getHallOfFamePage(M2C_FIELD(temp_s0, s8 *, 1)) >= 3) && (var_s1 >= 4)) || ((getHallOfFamePage(M2C_FIELD(temp_s0, s8 *, 1)) < 3) && (var_s1 >= 3))) {
                        D_800E1F64 = M2C_FIELD(*(s32 *)(M2C_FIELD(temp_s0, s32 *, 8) + (var_s1 * 4)), s32 *, 4);
                        D_800E1F60 = *(s32 *)*(s32 *)(M2C_FIELD(temp_s0, s32 *, 8) + (var_s1 * 4));
                        initializeScrollerDisplay(*(s32 *)(M2C_FIELD(temp_s0, s32 *, 8) + (var_s1 * 4)));
                        releaseHallOfFameOverlay(D_800E1F64);
                        D_800E1F64 = 0;
                        freeAnimationScene(D_800E1F60);
                        D_800E1F60 = 0;
                        waitForAssetTransfers();
                    }
                    if ((*(D_800CF5F0 + M2C_FIELD(temp_s0, s8 *, 1)) == var_s1) && (isHallOfFameInitialsCharacter(M2C_FIELD(temp_s0, s8 *, 1)) != 0)) {
                        if (getHallOfFamePage(M2C_FIELD(temp_s0, s8 *, 1)) >= 3) {
                            M2C_FIELD(temp_s0, u8 *, 0) = 2U;
                        } else {
                            initializeLogoFadeIn(10.0f);
                            M2C_FIELD(temp_s0, u8 *, 0) = 3U;
                        }
                    }
                }
            }
            updateHallOfFameTextState(*(s32 *)(M2C_FIELD(temp_s0, s32 *, 8) + (var_s1 * 4)));
            var_s1 = (var_s1 + 1) & 0xFFFF;
        } while (*(s32 *)(M2C_FIELD(temp_s0, s32 *, 8) + (var_s1 * 4)) != 0);
    }
    sp57 = getHallOfFamePage(M2C_FIELD(temp_s0, s8 *, 1));
    temp_v0 = getRemainingWonderAssetBytes(sp57);
    if (temp_v0 == 0) {
        sprintf(&sp58, D_800DB4A0);
        advanceMenuFadeAmount(temp_s4);
    } else if (temp_v0 == 1) {
        sprintf(&sp58, D_800DB4B0);
    } else {
        sprintf(&sp58, D_800DB4C0, temp_v0);
    }
    beginDisplayListBatch(gDisplayListHead);
    var_s1 = (0xC8 - (getMenuTextWidth(temp_s0 + 0xC, &sp58) / 2)) & 0xFFFF;
    drawMenuText(gDisplayListHead, temp_s0 + 0xC, var_s1, 0xFA, &sp58, 0xFF, 0xFF, 0xFF, (s32) D_800E1F6E);
    if (M2C_FIELD(temp_s0, u8 *, 0) == 0) {
        temp_s7 = ((M2C_FIELD(temp_s0, s16 *, 0xF8) * 4) + (temp_s6 = M2C_FIELD(temp_s0, u16 *, 0x80))) & 0xFFFF;
        var_s1 = 0x82;
        sprintf(&sp58, D_800DB4D0);
        drawMenuText(gDisplayListHead, temp_s0 + 0xC, var_s1, 0x10A, &sp58, 0x7F, 0x7F, 0xFF, 0xFF);
        var_s1 = (var_s1 + temp_s6) & 0xFFFF;
        sprintf(&sp58, D_800DB4D4);
        drawMenuText(gDisplayListHead, temp_s0 + 0x84, var_s1, 0x10A, &sp58, 0xFF, 0xFF, 0xFF, 0xFF);
        var_s1 = (var_s1 + temp_s7) & 0xFFFF;
        sprintf(&sp58, D_800DB4DC);
        drawMenuText(gDisplayListHead, temp_s0 + 0xC, var_s1, 0x10A, &sp58, 0x7F, 0xFF, 0x7F, 0xFF);
        var_s1 = (var_s1 + temp_s6) & 0xFFFF;
        sprintf(&sp58, D_800DB4E0);
        drawMenuText(gDisplayListHead, temp_s0 + 0x84, var_s1, 0x10A, &sp58, 0xFF, 0xFF, 0xFF, 0xFF);
    }
    finishDisplayListBatch(gDisplayListHead);
}

