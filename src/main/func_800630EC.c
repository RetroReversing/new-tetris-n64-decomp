#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 waitForAssetTransfers();
s32 freeHallOfFameEntryBuffers();
s32 freeHallOfFamePageBuffers();
s32 freeHallOfFameEntries();
s32 releaseHallOfFamePageAssets();
extern s16 pieceRenderDataInitialized;
extern char D_800D02B8[];
extern char D_800D02E8[];
extern char D_800D0318[];
extern char D_800D0348[];
extern char D_800D0378[];
extern char D_800D03A8[];
extern char D_800D03D8[];
extern char D_800D0408[];
extern char D_800D0438[];
extern char D_800D0468[];
extern char D_800D1030[];
extern char D_800D1510[];
extern char D_800D181C[];
extern char D_800D18B8[];
extern char D_800D1A8C[];
extern char D_800D1F6C[];
extern char D_800D2008[];
extern char D_800D20A4[];
extern char D_800D2890[];
extern char D_800D292C[];
extern char D_800D29C8[];
extern char D_800D2A64[];
extern char D_800D2C38[];
extern char D_8011FAE0[];
extern char D_8011FB40[];
extern u8 D_8011FB5C;

/** Draws the content groups for the selected Hall of Fame page and its active entry rows. */
void func_800630EC(s32 arg0) {
    waitForAssetTransfers();
    if (pieceRenderDataInitialized == 1) {
        switch (D_8011FB5C) {
        case 0:
            releaseHallOfFamePageAssets(D_800D02B8);
            freeHallOfFameEntries(D_800D1030);
            freeHallOfFamePageBuffers(D_8011FB40);
            break;
        case 1:
            releaseHallOfFamePageAssets(D_800D0468);
            releaseHallOfFamePageAssets(D_800D03A8);
            freeHallOfFameEntries(D_800D2890);
            break;
        case 2:
            freeHallOfFameEntries(D_800D2A64);
            freeHallOfFameEntries(D_800D29C8);
            freeHallOfFameEntries(D_800D292C);
            break;
        case 3:
            releaseHallOfFamePageAssets(D_800D0408);
            releaseHallOfFamePageAssets(D_800D0318);
            freeHallOfFameEntries(D_800D2008);
            break;
        case 4:
            releaseHallOfFamePageAssets(D_800D0378);
            freeHallOfFameEntries(D_800D2C38);
            break;
        case 5:
            releaseHallOfFamePageAssets(D_800D03D8);
            releaseHallOfFamePageAssets(D_800D02E8);
            freeHallOfFameEntries(D_800D181C);
            freeHallOfFameEntries(D_800D1510);
            break;
        case 6:
            releaseHallOfFamePageAssets(D_800D0438);
            releaseHallOfFamePageAssets(D_800D0348);
            freeHallOfFameEntries(D_800D20A4);
            break;
        case 7:
            freeHallOfFameEntries(D_800D1F6C);
            freeHallOfFameEntries(D_800D1A8C);
            freeHallOfFameEntries(D_800D18B8);
            break;
        }
        freeHallOfFameEntryBuffers(D_8011FAE0);
        freeHallOfFameEntryBuffers(D_8011FAE0 + 0x20);
        freeHallOfFameEntryBuffers(D_8011FAE0 + 0x40);
    }
    if (pieceRenderDataInitialized == 2) {
        freeHallOfFameEntryBuffers(D_8011FAE0);
        freeHallOfFameEntryBuffers(D_8011FAE0 + 0x20);
    }
    if (pieceRenderDataInitialized >= 3) {
        freeHallOfFameEntryBuffers(D_8011FAE0);
    }
}
