#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { s32 w[8]; } Pal;
typedef struct { u8 b0; u8 b1; s16 h2; s16 h4; s16 h6; } Rec;
void initializeOptionalDisplayTransforms();
s32 bzero();
s32 waitForAssetTransfers();
s32 loadScrollerWonderImages();
s32 initializeWonderScene();
s32 copyWonderModeAssetPointers();
s32 loadWonderSceneImages();
extern s16 pieceRenderDataInitialized;
extern s32 *D_800D02B8;
extern s32 *D_800D02E8;
extern s32 *D_800D0318;
extern s32 *D_800D0348;
extern s32 *D_800D0378;
extern s32 *D_800D03A8;
extern s32 *D_800D03D8;
extern s32 *D_800D0408;
extern s32 *D_800D0438;
extern s32 *D_800D0468;
extern Pal D_800D0930[];
extern Pal D_800D0C30[];
extern Pal D_800D0E30[];
extern char D_800D1030[];
extern char D_800D10CC[];
extern char D_800D1168[];
extern char D_800D1204[];
extern char D_800D12A0[];
extern char D_800D133C[];
extern char D_800D13D8[];
extern char D_800D1474[];
extern char D_800D1510[];
extern char D_800D15AC[];
extern char D_800D1648[];
extern char D_800D16E4[];
extern char D_800D1780[];
extern char D_800D181C[];
extern char D_800D18B8[];
extern char D_800D1954[];
extern char D_800D19F0[];
extern char D_800D1A8C[];
extern char D_800D1B28[];
extern char D_800D1BC4[];
extern char D_800D1C60[];
extern char D_800D1CFC[];
extern char D_800D1D98[];
extern char D_800D1E34[];
extern char D_800D1ED0[];
extern char D_800D1F6C[];
extern char D_800D2008[];
extern char D_800D20A4[];
extern char D_800D2140[];
extern char D_800D21DC[];
extern char D_800D2278[];
extern char D_800D2314[];
extern char D_800D23B0[];
extern char D_800D244C[];
extern char D_800D24E8[];
extern char D_800D2584[];
extern char D_800D2620[];
extern char D_800D26BC[];
extern char D_800D2758[];
extern char D_800D27F4[];
extern char D_800D2890[];
extern char D_800D292C[];
extern char D_800D29C8[];
extern char D_800D2A64[];
extern char D_800D2C38[];
extern Pal D_8011FAE0[];
extern char D_8011FB40[];
extern s8 D_8011FB5C;

/**
 * Loads the image assets and display transforms for the selected Wonder mode. It selects the correct
 * assets for each render-data stage and records the active mode.
 */
void func_80062788(u32 wonderMode) {
    Rec sp20;
    s32 i;

    waitForAssetTransfers();
    if (pieceRenderDataInitialized == 1) {
        D_8011FAE0[0] = D_800D0930[wonderMode * 3];
        D_8011FAE0[1] = D_800D0930[wonderMode * 3 + 1];
        D_8011FAE0[2] = D_800D0930[wonderMode * 3 + 2];
        waitForAssetTransfers();
        switch (wonderMode) {
        case 0:
            loadWonderSceneImages(D_800D1030);
            copyWonderModeAssetPointers(D_800D10CC, D_800D1030);
            copyWonderModeAssetPointers(D_800D1168, D_800D1030);
            copyWonderModeAssetPointers(D_800D1204, D_800D1030);
            copyWonderModeAssetPointers(D_800D12A0, D_800D1030);
            copyWonderModeAssetPointers(D_800D133C, D_800D1030);
            copyWonderModeAssetPointers(D_800D13D8, D_800D1030);
            copyWonderModeAssetPointers(D_800D1474, D_800D1030);
            initializeOptionalDisplayTransforms(&D_800D02B8, 1U);
            bzero(&sp20, 8);
            sp20.b0 = 0x11; sp20.b1 = 0x40;
            sp20.h2 = 0x4A; sp20.h4 = 0xD0;
            sp20.h6 = 0x80;
            initializeWonderScene(D_8011FB40, &sp20);
            break;
        case 1:
            loadWonderSceneImages(D_800D2890);
            initializeOptionalDisplayTransforms(&D_800D03A8, 1U);
            initializeOptionalDisplayTransforms(&D_800D0468, 1U);
            break;
        case 2:
            loadWonderSceneImages(D_800D292C);
            loadWonderSceneImages(D_800D29C8);
            loadWonderSceneImages(D_800D2A64);
            break;
        case 3:
            loadWonderSceneImages(D_800D2008);
            initializeOptionalDisplayTransforms(&D_800D0318, 1U);
            initializeOptionalDisplayTransforms(&D_800D0408, 1U);
            break;
        case 4:
            loadWonderSceneImages(D_800D2C38);
            initializeOptionalDisplayTransforms(&D_800D0378, 1U);
            break;
        case 5:
            loadWonderSceneImages(D_800D1510);
            copyWonderModeAssetPointers(D_800D15AC, D_800D1510);
            copyWonderModeAssetPointers(D_800D1648, D_800D1510);
            copyWonderModeAssetPointers(D_800D16E4, D_800D1510);
            copyWonderModeAssetPointers(D_800D1780, D_800D1510);
            loadWonderSceneImages(D_800D181C);
            initializeOptionalDisplayTransforms(&D_800D02E8, 1U);
            initializeOptionalDisplayTransforms(&D_800D03D8, 1U);
            break;
        case 6:
            loadWonderSceneImages(D_800D20A4);
            copyWonderModeAssetPointers(D_800D2140, D_800D20A4);
            copyWonderModeAssetPointers(D_800D21DC, D_800D20A4);
            copyWonderModeAssetPointers(D_800D2278, D_800D20A4);
            copyWonderModeAssetPointers(D_800D2314, D_800D20A4);
            copyWonderModeAssetPointers(D_800D23B0, D_800D20A4);
            copyWonderModeAssetPointers(D_800D244C, D_800D20A4);
            copyWonderModeAssetPointers(D_800D24E8, D_800D20A4);
            copyWonderModeAssetPointers(D_800D2584, D_800D20A4);
            copyWonderModeAssetPointers(D_800D2620, D_800D20A4);
            copyWonderModeAssetPointers(D_800D26BC, D_800D20A4);
            copyWonderModeAssetPointers(D_800D2758, D_800D20A4);
            copyWonderModeAssetPointers(D_800D27F4, D_800D20A4);
            initializeOptionalDisplayTransforms(&D_800D0348, 1U);
            initializeOptionalDisplayTransforms(&D_800D0438, 1U);
            break;
        case 7:
            loadWonderSceneImages(D_800D18B8);
            copyWonderModeAssetPointers(D_800D1954, D_800D18B8);
            copyWonderModeAssetPointers(D_800D19F0, D_800D18B8);
            loadWonderSceneImages(D_800D1A8C);
            copyWonderModeAssetPointers(D_800D1B28, D_800D1A8C);
            copyWonderModeAssetPointers(D_800D1BC4, D_800D1A8C);
            copyWonderModeAssetPointers(D_800D1C60, D_800D1A8C);
            copyWonderModeAssetPointers(D_800D1CFC, D_800D1A8C);
            copyWonderModeAssetPointers(D_800D1D98, D_800D1A8C);
            copyWonderModeAssetPointers(D_800D1E34, D_800D1A8C);
            copyWonderModeAssetPointers(D_800D1ED0, D_800D1A8C);
            loadWonderSceneImages(D_800D1F6C);
            break;
        }
        loadScrollerWonderImages(&D_8011FAE0[0], &D_800D0930[wonderMode * 3]);
        loadScrollerWonderImages(&D_8011FAE0[1], &D_800D0930[wonderMode * 3 + 1]);
        loadScrollerWonderImages(&D_8011FAE0[2], &D_800D0930[wonderMode * 3 + 2]);
    }
    if (pieceRenderDataInitialized == 2) {
        switch (wonderMode) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            break;
        }
        D_8011FAE0[0] = D_800D0C30[wonderMode * 2];
        loadScrollerWonderImages(&D_8011FAE0[0], &D_800D0C30[wonderMode * 2]);
        D_8011FAE0[1] = D_800D0C30[wonderMode * 2 + 1];
        loadScrollerWonderImages(&D_8011FAE0[1], &D_800D0C30[wonderMode * 2 + 1]);
    }
    if (pieceRenderDataInitialized >= 3) {
        switch (wonderMode) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            break;
        }
        D_8011FAE0[0] = D_800D0E30[wonderMode * 2];
        loadScrollerWonderImages(&D_8011FAE0[0], &D_800D0E30[wonderMode * 2]);
    }
    D_8011FB5C = (s8) wonderMode;
}

