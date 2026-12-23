#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { u32 size; u32 game; u16 company; u8 ext[4]; u8 name[16]; u8 pad[2]; } NoteState;
typedef struct { u8 pad0[0x44]; s32 held; u8 pad48[0x70]; } PadState;
void initializeControllerMessageQueues();
u8 getControllerInputByte();
s32 initializeAudioTask();
s32 submitControllerPakCommand();
s32 initializePlayerIoQueue();
s32 sendControllerResetAndWait();
s32 initializeControllerTask();
void beginDisplayListBatch();
void finishDisplayListBatch();
void releaseAndClearHeapBlock();
s32 bzero();
s32 waitForAssetTransfers();
s32 moveToPreviousControllerPakNote();
s32 moveToNextControllerPakNote();
s32 drawTiledTextureImage();
s32 loadWonderImage();
s32 getWonderImageLoadSize();
s32 loadScrollerImagePaletteMap();
s32 loadWonderImageRowMap();
s32 drawHallOfFameDigits();
s32 drawMenuText();
s32 getMenuTextWidth();
void *allocateScrollerAssetBuffer();
s32 freeHeapBlock();
s32 osWritebackDCacheAll();
s32 sprintf();
extern char gWonderImageAsset[];
extern s32 D_800CFD50;
extern s8 D_800CFE24;
extern u8 D_800CFE50;
extern s32 D_800CFE54;
extern u8 D_800CFE58;
extern u8 D_800CFE5C;
extern u8 D_800CFE60[];
extern s32 D_800CFEA4;
extern s32 D_800CFEA8;
extern s32 D_800CFEAC;
extern u8 D_800CFEB0;
extern s32 D_800CFEB4;
extern f32 D_800CFEB8;
extern f32 D_800CFEBC;
extern f32 D_800CFEC0;
extern f32 D_800CFEC4;
extern f32 D_800CFEC8;
extern f32 D_800CFECC;
extern s16 pieceRenderDataInitialized;
extern s8 wonderSceneReady;
extern void *gDisplayListHead;
extern u8 D_8010DE40;
extern s32 D_80110580;
extern s32 D_80110584;
extern s32 D_80110590;
extern s32 D_80110608;
extern s32 D_80110680;
extern s32 D_801106F8;
extern NoteState D_80110770[];
extern s32 D_80110970[];
extern u8 D_801109B0[];
extern u8 *D_801109C0;
extern s32 D_801109C4;
extern s32 D_801109CC;
extern s32 D_801109D0;
extern s32 D_801109D4;
extern s32 D_801109D8;
extern s32 D_801109DC;
extern s32 D_801109E0;
extern PadState D_8011EF10[];

/**
 * Scans the selected Controller Pak, displays note names and free pages, and handles note navigation,
 * deletion, repair, and error prompts. It loads the screen assets and transitions back to the Wonder
 * scene when finished.
 */
void func_8004AD7C(void) {
    char sp68[0x15];
    char sp60[6];
    char sp5C[4];
    char sp54[8];
    char sp4C[8];
    s32 pad[3];

    D_800CFEB8 += D_800CFEBC;
    D_800CFEC0 += D_800CFEC4;
    D_800CFEC8 += D_800CFECC;
    if (D_800CFEB8 >= 1.0) {
        D_800CFEB8 = 1.0f;
        D_800CFEBC *= -1.0f;
    }
    if (D_800CFEB8 <= 0.4) {
        D_800CFEB8 = 0.4f;
        D_800CFEBC *= -1.0f;
    }
    if (D_800CFEC0 >= 1.0) {
        D_800CFEC0 = 1.0f;
        D_800CFEC4 *= -1.0f;
    }
    if (D_800CFEC0 <= 0.4) {
        D_800CFEC0 = 0.4f;
        D_800CFEC4 *= -1.0f;
    }
    if (D_800CFEC8 >= 1.0) {
        D_800CFEC8 = 1.0f;
        D_800CFECC *= -1.0f;
    }
    if (D_800CFEC8 <= 0.4) {
        D_800CFEC8 = 0.4f;
        D_800CFECC *= -1.0f;
    }
    if (D_800CFEB4 != 0) {
        D_800CFEA4 = 0xFF;
        D_800CFEB4 = 0;
        initializeControllerMessageQueues(&D_8010DE40);
        D_800CFEB8 = 0.5f;
        D_800CFEBC = 0.04f;
        D_800CFEC0 = 0.6f;
        D_800CFEC4 = 0.03f;
        D_800CFEC8 = 0.7f;
        D_800CFECC = 0.01f;
        D_801109C4 = getControllerInputByte((s32) &D_8010DE40, D_80110584);
        if (D_801109C4 & 1) {
            if (D_800CFE50 != 0) {
                loadScrollerImagePaletteMap(&D_80110590, 9);
                loadScrollerImagePaletteMap(&D_80110608, 7);
                loadScrollerImagePaletteMap(&D_80110680, 8);
                loadWonderImageRowMap(&D_801106F8, 0xA);
                D_801109C0 = allocateScrollerAssetBuffer(getWonderImageLoadSize(gWonderImageAsset, 0x9C));
                loadWonderImage(gWonderImageAsset, D_801109C0, 0x9C);
                D_800CFEA8 = 5;
            } else {
            loadScrollerImagePaletteMap(&D_80110590, 9);
            loadScrollerImagePaletteMap(&D_80110608, 7);
            loadScrollerImagePaletteMap(&D_80110680, 8);
            loadWonderImageRowMap(&D_801106F8, 0xA);
            D_801109C0 = allocateScrollerAssetBuffer(getWonderImageLoadSize(gWonderImageAsset, 0x9C));
            loadWonderImage(gWonderImageAsset, D_801109C0, 0x9C);
            D_80110580 = submitControllerPakCommand(&D_8010DE40, D_80110584) & 0xFF;
            if (((submitControllerPakCommand(&D_8010DE40, D_80110584) & 0xFF) >= 0x10) || (initializeControllerTask(&D_8010DE40, 0, D_80110584) < 0x100)) {
                if ((D_80110580 == 0x10) || (initializeControllerTask(&D_8010DE40, 0, D_80110584) < 0x100)) {
                    D_800CFEB0 = 1;
                    if (D_800CFE58 != 0) {
                        for (D_801109CC = 0, D_801109D0 = 0; D_801109CC < 0x10; D_801109CC++) {
                            D_80110970[D_801109CC] = initializePlayerIoQueue(&D_8010DE40, &D_80110770[D_801109CC], D_801109CC, D_80110584);
                            if (D_80110970[D_801109CC] < 0x11) {
                                if (D_800CFEA4 == 0xFF) {
                                    D_800CFEA4 = D_801109CC;
                                }
                                D_801109B0[D_801109D0] = D_801109CC;
                                D_801109D0++;
                            } else {
                                D_801109B0[D_801109D0] = 0xFF;
                                D_801109D0++;
                            }
                        }
                        D_800CFEA8 = 0;
                    } else {
                        D_800CFEA8 = 0xC;
                    }
                    D_800CFE58 = 0;
                    return;
                }
                D_800CFEA8 = 0xC;
                return;
            }
            D_800CFEA8 = 0;
            for (D_801109CC = 0, D_801109D0 = 0; D_801109CC < 0x10; D_801109CC++) {
                D_80110970[D_801109CC] = initializePlayerIoQueue(&D_8010DE40, &D_80110770[D_801109CC], D_801109CC, D_80110584);
                if (D_80110970[D_801109CC] < 0x11) {
                    if (D_800CFEA4 == 0xFF) {
                        D_800CFEA4 = D_801109CC;
                    }
                    D_801109B0[D_801109D0] = D_801109CC;
                    D_801109D0++;
                } else {
                    D_801109B0[D_801109D0] = 0xFF;
                    D_801109D0++;
                }
            }
            if (D_800CFEA4 == 0xFF) {
                D_800CFEA8 = 4;
            }
            }
        } else {
            wonderSceneReady = 2;
            return;
        }
    }

    beginDisplayListBatch(&gDisplayListHead);
    if ((D_800CFEA8 < 5) && (D_800CFEA8 != 3)) {
        drawMenuText(&gDisplayListHead, &D_80110608, 0x1E, 0x10, "GAME!NOTES!!!!!!!!!!!!PAGES", 0xFF, 0xFF, 0, 0xFF);
        sprintf(sp4C, "%3d", initializeControllerTask(&D_8010DE40, 0, D_80110584) >> 8);
        D_801109D8 = 0x1E;
        D_801109DC = 0xFE;
        drawMenuText(&gDisplayListHead, &D_80110590, 0x1E, 0xFE, "FREE PAGES: ", 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110590, "FREE PAGES: ");
        drawMenuText(&gDisplayListHead, &D_80110590, D_801109D8, D_801109DC, sp4C, 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 = 0xC8;
        drawMenuText(&gDisplayListHead, &D_80110590, 0xC8, D_801109DC, "CONTROLLER: ", 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110590, "CONTROLLER: ");
        sprintf(sp4C, "%1d", D_80110584 + 1);
        drawMenuText(&gDisplayListHead, &D_80110590, D_801109D8, D_801109DC, sp4C, 0xFF, 0xFF, 0, 0xFF);
        D_801109CC = 0;
        D_801109D8 = 0x3C;
        D_801109DC = 0x2A;
        D_801109D4 = 1;
        for (; D_801109CC < 0x10; D_801109CC++) {
            if (D_80110970[D_801109CC] < 0x11) {
                bzero(sp68, 0x15);
                for (D_801109D0 = 0; D_801109D0 < 0x10; D_801109D0++) {
                    if (D_80110770[D_801109CC].name[D_801109D0] < 0xF) {
                        sp68[D_801109D0] = 0x20;
                    } else if (D_80110770[D_801109CC].name[D_801109D0] >= 0x42) {
                        sp68[D_801109D0] = 0x2A;
                    } else {
                        sp68[D_801109D0] = D_800CFE60[D_80110770[D_801109CC].name[D_801109D0]];
                    }
                }
                bzero(sp60, 6);
                D_801109D0 = 0;
                sp60[0] = 0x2E;
                D_801109D0++;
                if ((D_80110770[D_801109CC].ext[0]) != 0) {
                    if (D_80110770[D_801109CC].ext[0] < 0xF) {
                        sp60[D_801109D0] = 0x20;
                        D_801109D0++;
                    } else if (D_80110770[D_801109CC].ext[0] >= 0x42) {
                        sp60[D_801109D0] = 0x2A;
                        D_801109D0++;
                    } else {
                        sp60[D_801109D0] = D_800CFE60[D_80110770[D_801109CC].ext[0]];
                        D_801109D0++;
                    }
                } else {
                    sp60[D_801109D0] = 0x20;
                    D_801109D0++;
                }
                if ((D_80110770[D_801109CC].ext[1]) != 0) {
                    if (D_80110770[D_801109CC].ext[1] < 0xF) {
                        sp60[D_801109D0] = 0x20;
                        D_801109D0++;
                    } else if (D_80110770[D_801109CC].ext[1] >= 0x42) {
                        sp60[D_801109D0] = 0x2A;
                        D_801109D0++;
                    } else {
                        sp60[D_801109D0] = D_800CFE60[D_80110770[D_801109CC].ext[1]];
                        D_801109D0++;
                    }
                } else {
                    sp60[D_801109D0] = 0x20;
                    D_801109D0++;
                }
                if ((D_80110770[D_801109CC].ext[2]) != 0) {
                    if (D_80110770[D_801109CC].ext[2] < 0xF) {
                        sp60[D_801109D0] = 0x20;
                        D_801109D0++;
                    } else if (D_80110770[D_801109CC].ext[2] >= 0x42) {
                        sp60[D_801109D0] = 0x2A;
                        D_801109D0++;
                    } else {
                        sp60[D_801109D0] = D_800CFE60[D_80110770[D_801109CC].ext[2]];
                        D_801109D0++;
                    }
                } else {
                    sp60[D_801109D0] = 0x20;
                    D_801109D0++;
                }
                if ((D_80110770[D_801109CC].ext[3]) != 0) {
                    if (D_80110770[D_801109CC].ext[3] < 0xF) {
                        sp60[D_801109D0] = 0x20;
                        D_801109D0++;
                    } else if (D_80110770[D_801109CC].ext[3] >= 0x42) {
                        sp60[D_801109D0] = 0x2A;
                        D_801109D0++;
                    } else {
                        sp60[D_801109D0] = D_800CFE60[D_80110770[D_801109CC].ext[3]];
                        D_801109D0++;
                    }
                } else {
                    sp60[D_801109D0] = 0x20;
                    D_801109D0++;
                }
                sp60[5] = 0;
                sprintf(sp5C, "%2d", D_801109D4++);
                sprintf(sp54, "%3d", D_80110770[D_801109CC].size >> 8);
                if (D_801109CC == D_800CFEA4) {
                    drawMenuText(&gDisplayListHead, &D_80110590, D_801109D8 - 0x19, D_801109DC, sp5C, (s32) (255.0f * D_800CFEC0), (s32) (255.0f * D_800CFEC8), (s32) (255.0f * D_800CFEB8), (s32) (255.0f * D_800CFEB8));
                    drawMenuText(&gDisplayListHead, &D_80110590, D_801109D8 + 0xF0, D_801109DC, sp54, (s32) (255.0f * D_800CFEC0), (s32) (255.0f * D_800CFEC8), (s32) (255.0f * D_800CFEB8), (s32) (255.0f * D_800CFEB8));
                    drawHallOfFameDigits(&gDisplayListHead, &D_801106F8, D_801109D8, D_801109DC, sp68, (s32) (255.0f * D_800CFEC0), (s32) (255.0f * D_800CFEC8), (s32) (255.0f * D_800CFEB8), (s32) (255.0f * D_800CFEB8));
                    drawHallOfFameDigits(&gDisplayListHead, &D_801106F8, D_801109D8 + 0xB4, D_801109DC, sp60, (s32) (255.0f * D_800CFEC0), (s32) (255.0f * D_800CFEC8), (s32) (255.0f * D_800CFEB8), (s32) (255.0f * D_800CFEB8));
                } else {
                    drawMenuText(&gDisplayListHead, &D_80110590, D_801109D8 - 0x1E, D_801109DC, sp5C, 0xFF, 0xFF, 0xFF, 0xFF);
                    drawMenuText(&gDisplayListHead, &D_80110590, D_801109D8 + 0xF0, D_801109DC, sp54, 0xFF, 0xFF, 0xFF, 0xFF);
                    drawHallOfFameDigits(&gDisplayListHead, &D_801106F8, D_801109D8, D_801109DC, sp68, 0xFF, 0xFF, 0xFF, 0xFF);
                    drawHallOfFameDigits(&gDisplayListHead, &D_801106F8, D_801109D8 + 0xB4, D_801109DC, sp60, 0xFF, 0xFF, 0xFF, 0xFF);
                }
                D_801109DC += 0xD;
            }
        }
    }
    switch (D_800CFEA8) {                           /* switch 1 */
    case 0:                                         /* switch 1 */
        D_801109D8 = 0x1E;
        drawMenuText(&gDisplayListHead, &D_80110680, 0x1E, 0x10C, "PRESS ", 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "PRESS ");
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, 0x10C, "A ", 0x5A, 0x50, 0xB9, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "A ");
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, 0x10C, "TO DELETE    ", 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "TO DELETE    ");
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, 0x10C, "B ", 0x70, 0xC3, 0x74, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "B ");
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, 0x10C, "TO EXIT ", 0xFF, 0xFF, 0, 0xFF);
        if (D_8011EF10[D_80110584].held & 0x400) {
            moveToNextControllerPakNote();
        }
        if (D_8011EF10[D_80110584].held & 0x800) {
            moveToPreviousControllerPakNote();
        }
        if (((D_8011EF10[D_80110584].held) & 0x8000) && !((D_8011EF10[D_80110584].held) & 0x1000)) {
            D_800CFEA8 = 1;
        }
        if (((D_8011EF10[D_80110584].held) & 0x4000) && !((D_8011EF10[D_80110584].held) & 0x1000)) {
            D_800CFEA8 = 3;
        }
        break;
    case 1:                                         /* switch 1 */
        D_801109D8 = 0x1E;
        drawMenuText(&gDisplayListHead, &D_80110680, 0x1E, 0x10C, "PRESS ", 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "PRESS ");
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, 0x10C, "A ", 0x5A, 0x50, 0xB9, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "A ");
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, 0x10C, "TO CONFIRM   ", 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "TO CONFIRM   ");
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, 0x10C, "B ", 0x70, 0xC3, 0x74, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "B ");
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, 0x10C, "TO CANCEL ", 0xFF, 0xFF, 0, 0xFF);
        D_801109E0 = (D_800CFD50 >> 1) - ((((D_801109C0[0] << 8) | D_801109C0[1]) & 0xFFFF) >> 1);
        drawTiledTextureImage(&gDisplayListHead, D_801109C0, 0, D_801109E0, 0x46, 0xFF, 0xFF, 0xFF, 0xFF);
        D_801109E0 = (D_800CFD50 >> 1) - (getMenuTextWidth(&D_80110680, "WARNING") >> 1);
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109E0, 0x50, "WARNING", 0xFF, 0, 0, 0xFF);
        D_801109E0 = (D_800CFD50 >> 1) - (getMenuTextWidth(&D_80110680, "YOU ARE ABOUT TO DELETE") >> 1);
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109E0, 0x6E, "YOU ARE ABOUT TO DELETE", 0xFF, 0xFF, 0xFF, 0xFF);
        D_801109E0 = (D_800CFD50 >> 1) - (getMenuTextWidth(&D_80110680, "THIS FILE PERMANENTLY") >> 1);
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109E0, 0x7D, "THIS FILE PERMANENTLY", 0xFF, 0xFF, 0xFF, 0xFF);
        if (((D_8011EF10[D_80110584].held) & 0x4000) && !((D_8011EF10[D_80110584].held) & 0x1000)) {
            D_800CFEA8 = 0;
        }
        if (((D_8011EF10[D_80110584].held) & 0x8000) && !((D_8011EF10[D_80110584].held) & 0x1000)) {
            D_801109C4 = initializeAudioTask(&D_8010DE40, &D_80110770[D_801109B0[D_800CFEA4]], D_80110584);
            if ((D_801109C4 & 0xF) == 0xF) {
                D_800CFEAC = 0;
                D_800CFEA8 = 2;
            } else {
                D_80110580--;
                D_80110970[D_801109B0[D_800CFEA4]] = 0x5F;
                D_801109B0[D_800CFEA4] = 0xFF;
                D_800CFEA8 = 0;
                moveToNextControllerPakNote();
            }
        }
        break;
    case 2:                                         /* switch 1 */
        D_801109D8 = 0x1E;
        drawMenuText(&gDisplayListHead, &D_80110680, 0x1E, 0x10C, "PRESS ", 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "PRESS ");
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, 0x10C, "A ", 0x5A, 0x50, 0xB9, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "A ");
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, 0x10C, "TO CONTINUE ", 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "TO CONTINUE ");
        D_801109E0 = (D_800CFD50 >> 1) - ((((D_801109C0[0] << 8) | D_801109C0[1]) & 0xFFFF) >> 1);
        drawTiledTextureImage(&gDisplayListHead, D_801109C0, 0, D_801109E0, 0x46, 0xFF, 0xFF, 0xFF, 0xFF);
        D_801109E0 = (D_800CFD50 >> 1) - (getMenuTextWidth(&D_80110680, "ERROR") >> 1);
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109E0, 0x50, "ERROR", 0xFF, 0, 0, 0xFF);
        D_801109E0 = (D_800CFD50 >> 1) - (getMenuTextWidth(&D_80110680, "PLEASE REINSERT THE") >> 1);
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109E0, 0x6E, "PLEASE REINSERT THE", 0xFF, 0xFF, 0xFF, 0xFF);
        D_801109E0 = (D_800CFD50 >> 1) - (getMenuTextWidth(&D_80110680, "ORIGINAL CONTROLLER PAK") >> 1);
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109E0, 0x7D, "ORIGINAL CONTROLLER PAK", 0xFF, 0xFF, 0xFF, 0xFF);
        D_801109E0 = (D_800CFD50 >> 1) - (getMenuTextWidth(&D_80110680, "AND TRY AGAIN") >> 1);
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109E0, 0x8C, "AND TRY AGAIN", 0xFF, 0xFF, 0xFF, 0xFF);
        if (((D_8011EF10[D_80110584].held) & 0x8000) && !((D_8011EF10[D_80110584].held) & 0x1000)) {
            D_800CFEA8 = D_800CFEAC;
        }
        break;
    case 3:                                         /* switch 1 */
        if (((submitControllerPakCommand(&D_8010DE40, D_80110584) & 0xFF) >= 0x10) || (initializeControllerTask(&D_8010DE40, 0, D_80110584) < 0x100)) {
            D_800CFEB0 = 1;
            if (D_80110580 == 0x10) {
                D_800CFEA8 = 0xC;
            } else {
                D_800CFEA8 = 0xC;
            }
            finishDisplayListBatch(&gDisplayListHead);
            return;
        }
        if (D_800CFE5C != 0) {
            D_800CFE54 = 1;
            wonderSceneReady = 0xF;
        } else {
            pieceRenderDataInitialized = 1;
            wonderSceneReady = 2;
            D_800CFE54 = 5;
        }
        finishDisplayListBatch(&gDisplayListHead);
        waitForAssetTransfers();
        releaseAndClearHeapBlock(&D_801106F8);
        releaseAndClearHeapBlock(&D_80110680);
        releaseAndClearHeapBlock(&D_80110608);
        releaseAndClearHeapBlock(&D_80110590);
        freeHeapBlock(D_801109C0);
        D_800CFE50 = 0;
        D_800CFEB4 = 1;
        return;
    case 4:                                         /* switch 1 */
        beginDisplayListBatch(&gDisplayListHead);
        D_801109D8 = 0x1E;
        drawMenuText(&gDisplayListHead, &D_80110680, 0x1E, 0x10C, "PRESS ", 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "PRESS ");
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, 0x10C, "B ", 0x70, 0xC3, 0x74, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "B ");
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, 0x10C, "TO EXIT ", 0xFF, 0xFF, 0, 0xFF);
        if (D_8011EF10[D_80110584].held & 0x4000) {
            D_800CFEA8 = 3;
        }
        finishDisplayListBatch(&gDisplayListHead);
        osWritebackDCacheAll();
        break;
    case 5:                                         /* switch 1 */
        D_801109DC = 0x50;
        D_801109D8 = 0x14;
        drawMenuText(&gDisplayListHead, &D_80110680, 0x1E, 0x50, "ERROR", 0xFF, 0, 0, 0xFF);
        D_801109DC += 0x1E;
        drawMenuText(&gDisplayListHead, &D_80110680, 0x1E, D_801109DC, "CORRUPTED CONTROLLER PAK", 0xFF, 0xFF, 0xFF, 0xFF);
        D_801109DC += 0xF;
        drawMenuText(&gDisplayListHead, &D_80110680, 0x1E, D_801109DC, "IN CONTROLLER:", 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "IN CONTROLLER:  ");
        sprintf(sp4C, "%1d", D_80110584 + 1);
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, sp4C, 0xFF, 0xFF, 0, 0xFF);
        D_801109DC += 0x14;
        drawMenuText(&gDisplayListHead, &D_80110680, 0x1E, D_801109DC, "WOULD YOU LIKE TO REINITIALIZE", 0xFF, 0xFF, 0xFF, 0xFF);
        D_801109DC += 0xF;
        drawMenuText(&gDisplayListHead, &D_80110680, 0x1E, D_801109DC, "THE CONTROLLER PAK?", 0xFF, 0xFF, 0xFF, 0xFF);
        D_801109DC += 0xF;
        drawMenuText(&gDisplayListHead, &D_80110680, 0x1E, D_801109DC, "SAVED DATA MAY BE LOST", 0xFF, 0xFF, 0xFF, 0xFF);
        D_801109DC += 0x1E;
        D_801109D8 = 0x1E;
        drawMenuText(&gDisplayListHead, &D_80110680, 0x1E, D_801109DC, "PRESS ", 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "PRESS ");
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, "A ", 0x5A, 0x50, 0xB9, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "A ");
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, "TO REPAIR ", 0xFF, 0xFF, 0, 0xFF);
        D_801109DC += 0xF;
        D_801109D8 = 0x1E;
        drawMenuText(&gDisplayListHead, &D_80110680, 0x1E, D_801109DC, "PRESS ", 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "PRESS ");
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, "B ", 0x70, 0xC3, 0x74, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "B ");
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, "TO CONTINUE WITHOUT", 0xFF, 0xFF, 0, 0xFF);
        D_801109DC += 0xF;
        D_801109D8 = 0x1E;
        drawMenuText(&gDisplayListHead, &D_80110680, 0x1E, D_801109DC, "SAVING TO THE CONTROLLER PAK", 0xFF, 0xFF, 0, 0xFF);
        if (((D_8011EF10[D_80110584].held) & 0x8000) && !((D_8011EF10[D_80110584].held) & 0x1000)) {
            D_801109C4 = sendControllerResetAndWait(&D_8010DE40, 0, D_80110584);
            if (!(D_801109C4 & 0xF)) {
                D_800CFEA8 = 6;
            } else {
                D_800CFEAC = 5;
                switch ((((s32) D_801109C4 >> 4) & 0xF)) {                /* switch 2 */
                case 1:                             /* switch 2 */
                    D_800CFEA8 = 7;
                    break;
                case 2:                             /* switch 2 */
                    D_800CFEA8 = 8;
                    break;
                case 4:                             /* switch 2 */
                    D_800CFEA8 = 9;
                    break;
                case 10:                            /* switch 2 */
                    D_800CFEA8 = 0xA;
                    break;
                case 11:                            /* switch 2 */
                    D_800CFEA8 = 0xB;
                    break;
                default:                            /* switch 2 */
                    D_800CFEA8 = 6;
                    break;
                }
            }
        }
        if (((D_8011EF10[D_80110584].held) & 0x4000) && !((D_8011EF10[D_80110584].held) & 0x1000)) {
            D_800CFEA8 = 3;
            if (D_800CFE5C != 0) {
                D_800CFE54 = 1;
                wonderSceneReady = 0xF;
            } else {
                pieceRenderDataInitialized = 1;
                wonderSceneReady = 2;
                D_800CFE54 = 5;
            }
            finishDisplayListBatch(&gDisplayListHead);
            waitForAssetTransfers();
            releaseAndClearHeapBlock(&D_801106F8);
            releaseAndClearHeapBlock(&D_80110680);
            releaseAndClearHeapBlock(&D_80110608);
            releaseAndClearHeapBlock(&D_80110590);
            freeHeapBlock(D_801109C0);
            D_800CFE50 = 0;
            D_800CFEB4 = 1;
            return;
        }
        break;
    case 6:                                         /* switch 1 */
        D_801109D8 = 0x1E;
        drawMenuText(&gDisplayListHead, &D_80110680, 0x1E, 0x50, "CONTROLLER PAK SUCCESSFULLY", 0xFF, 0xFF, 0xFF, 0xFF);
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, 0x6E, "REPAIRED ", 0xFF, 0xFF, 0xFF, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "REPAIRED ");
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, 0x6E, "PRESS START", 0xFF, 0, 0, 0xFF);
        if (D_8011EF10[D_80110584].held & 0x1000) {
            if (D_800CFE5C != 0) {
                D_800CFE54 = 1;
                wonderSceneReady = 0xF;
            } else {
                pieceRenderDataInitialized = 1;
                wonderSceneReady = 2;
                D_800CFE54 = 5;
            }
            finishDisplayListBatch(&gDisplayListHead);
            waitForAssetTransfers();
            releaseAndClearHeapBlock(&D_801106F8);
            releaseAndClearHeapBlock(&D_80110680);
            releaseAndClearHeapBlock(&D_80110608);
            releaseAndClearHeapBlock(&D_80110590);
            freeHeapBlock(D_801109C0);
            D_800CFE50 = 0;
            D_800CFE24 = 1;
            D_800CFEB4 = 1;
            D_800CFE54 = 4;
            return;
        }
        break;
    case 7:                                         /* switch 1 */
        D_801109D8 = 0x19;
        D_801109DC = 0x50;
        drawMenuText(&gDisplayListHead, &D_80110680, 0x19, 0x50, "ERROR", 0xFF, 0, 0, 0xFF);
        D_801109DC += 0x14;
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, "NO CONTROLLER PAK DETECTED", 0xFF, 0xFF, 0xFF, 0xFF);
        D_801109DC += 0xF;
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, "IN CONTROLLER: ", 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "IN CONTROLLER: ");
        sprintf(sp4C, "%1d", D_80110584 + 1);
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, sp4C, 0xFF, 0xFF, 0, 0xFF);
        D_801109DC += 0x19;
        D_801109D8 = 0x19;
        drawMenuText(&gDisplayListHead, &D_80110680, 0x19, D_801109DC, "PRESS ", 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "PRESS ");
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, "A ", 0x5A, 0x50, 0xB9, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "A ");
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, "TO TRY AGAIN ", 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "TO TRY AGAIN ");
        D_801109DC += 0xF;
        D_801109D8 = 0x19;
        drawMenuText(&gDisplayListHead, &D_80110680, 0x19, D_801109DC, "PRESS ", 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "PRESS ");
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, "B ", 0x70, 0xC3, 0x74, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "B ");
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, "TO CONTINUE WITHOUT", 0xFF, 0xFF, 0, 0xFF);
        D_801109DC += 0xF;
        D_801109D8 = 0x19;
        drawMenuText(&gDisplayListHead, &D_80110680, 0x19, D_801109DC, "SAVING TO THE CONTROLLER PAK", 0xFF, 0xFF, 0, 0xFF);
        if (((D_8011EF10[D_80110584].held) & 0x4000) && !((D_8011EF10[D_80110584].held) & 0x1000)) {
            D_800CFEA8 = 3;
            if (D_800CFE5C != 0) {
                D_800CFE54 = 1;
                wonderSceneReady = 0xF;
            } else {
                pieceRenderDataInitialized = 1;
                wonderSceneReady = 2;
                D_800CFE54 = 5;
            }
            finishDisplayListBatch(&gDisplayListHead);
            waitForAssetTransfers();
            releaseAndClearHeapBlock(&D_801106F8);
            releaseAndClearHeapBlock(&D_80110680);
            releaseAndClearHeapBlock(&D_80110608);
            releaseAndClearHeapBlock(&D_80110590);
            freeHeapBlock(D_801109C0);
            D_800CFE50 = 0;
            D_800CFEB4 = 1;
            return;
        }
        if (((D_8011EF10[D_80110584].held) & 0x8000) && !((D_8011EF10[D_80110584].held) & 0x1000)) {
            D_800CFEA8 = 5;
        }
        break;
    case 8:                                         /* switch 1 */
        D_801109D8 = 0x19;
        D_801109DC = 0x50;
        drawMenuText(&gDisplayListHead, &D_80110680, 0x19, 0x50, "ERROR", 0xFF, 0, 0, 0xFF);
        D_801109DC += 0x14;
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, "NEW CONTROLLER PAK INSERTED", 0xFF, 0xFF, 0xFF, 0xFF);
        D_801109DC += 0x14;
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, "IN CONTROLLER: ", 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "IN CONTROLLER: ");
        sprintf(sp4C, "%1d", D_80110584 + 1);
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, sp4C, 0xFF, 0xFF, 0, 0xFF);
        D_801109DC += 0x19;
        D_801109D8 = 0x19;
        drawMenuText(&gDisplayListHead, &D_80110680, 0x19, D_801109DC, "PRESS ", 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "PRESS ");
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, "A ", 0x5A, 0x50, 0xB9, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "A ");
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, "TO TRY AGAIN ", 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "TO TRY AGAIN ");
        D_801109DC += 0xF;
        D_801109D8 = 0x19;
        drawMenuText(&gDisplayListHead, &D_80110680, 0x19, D_801109DC, "PRESS ", 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "PRESS ");
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, "B ", 0x70, 0xC3, 0x74, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "B ");
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, "TO CONTINUE WITHOUT", 0xFF, 0xFF, 0, 0xFF);
        D_801109DC += 0xF;
        D_801109D8 = 0x19;
        drawMenuText(&gDisplayListHead, &D_80110680, 0x19, D_801109DC, "SAVING TO THE CONTROLLER PAK", 0xFF, 0xFF, 0, 0xFF);
        if (((D_8011EF10[D_80110584].held) & 0x4000) && !((D_8011EF10[D_80110584].held) & 0x1000)) {
            D_800CFEA8 = 3;
            if (D_800CFE5C != 0) {
                D_800CFE54 = 1;
                wonderSceneReady = 0xF;
            } else {
                pieceRenderDataInitialized = 1;
                wonderSceneReady = 2;
                D_800CFE54 = 5;
            }
            finishDisplayListBatch(&gDisplayListHead);
            waitForAssetTransfers();
            releaseAndClearHeapBlock(&D_801106F8);
            releaseAndClearHeapBlock(&D_80110680);
            releaseAndClearHeapBlock(&D_80110608);
            releaseAndClearHeapBlock(&D_80110590);
            freeHeapBlock(D_801109C0);
            D_800CFE50 = 0;
            D_800CFEB4 = 1;
            return;
        }
        if (((D_8011EF10[D_80110584].held) & 0x8000) && !((D_8011EF10[D_80110584].held) & 0x1000)) {
            D_800CFEA8 = 5;
        }
        break;
    case 9:                                         /* switch 1 */
        D_801109D8 = 0x19;
        D_801109DC = 0x50;
        drawMenuText(&gDisplayListHead, &D_80110680, 0x19, 0x50, "ERROR", 0xFF, 0, 0, 0xFF);
        D_801109DC += 0x14;
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, "CONTROLLER PAK NOT RESPONDING", 0xFF, 0xFF, 0xFF, 0xFF);
        D_801109DC += 0x14;
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, "PLEASE CHECK ALL CONNECTIONS", 0xFF, 0xFF, 0xFF, 0xFF);
        D_801109DC += 0xF;
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, "IN CONTROLLER: ", 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "IN CONTROLLER: ");
        sprintf(sp4C, "%1d", D_80110584 + 1);
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, sp4C, 0xFF, 0xFF, 0, 0xFF);
        D_801109DC += 0x19;
        D_801109D8 = 0x19;
        drawMenuText(&gDisplayListHead, &D_80110680, 0x19, D_801109DC, "PRESS ", 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "PRESS ");
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, "A ", 0x5A, 0x50, 0xB9, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "A ");
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, "TO TRY AGAIN ", 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "TO TRY AGAIN ");
        D_801109DC += 0xF;
        D_801109D8 = 0x19;
        drawMenuText(&gDisplayListHead, &D_80110680, 0x19, D_801109DC, "PRESS ", 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "PRESS ");
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, "B ", 0x70, 0xC3, 0x74, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "B ");
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, "TO CONTINUE WITHOUT", 0xFF, 0xFF, 0, 0xFF);
        D_801109DC += 0xF;
        D_801109D8 = 0x19;
        drawMenuText(&gDisplayListHead, &D_80110680, 0x19, D_801109DC, "SAVING TO THE CONTROLLER PAK", 0xFF, 0xFF, 0, 0xFF);
        if (((D_8011EF10[D_80110584].held) & 0x4000) && !((D_8011EF10[D_80110584].held) & 0x1000)) {
            D_800CFEA8 = 3;
            if (D_800CFE5C != 0) {
                D_800CFE54 = 1;
                wonderSceneReady = 0xF;
            } else {
                pieceRenderDataInitialized = 1;
                wonderSceneReady = 2;
                D_800CFE54 = 5;
            }
            finishDisplayListBatch(&gDisplayListHead);
            waitForAssetTransfers();
            releaseAndClearHeapBlock(&D_801106F8);
            releaseAndClearHeapBlock(&D_80110680);
            releaseAndClearHeapBlock(&D_80110608);
            releaseAndClearHeapBlock(&D_80110590);
            freeHeapBlock(D_801109C0);
            D_800CFE50 = 0;
            D_800CFEB4 = 1;
            return;
        }
        if (((D_8011EF10[D_80110584].held) & 0x8000) && !((D_8011EF10[D_80110584].held) & 0x1000)) {
            D_800CFEA8 = 5;
        }
        break;
    case 10:                                        /* switch 1 */
        D_801109D8 = 0x19;
        D_801109DC = 0x50;
        drawMenuText(&gDisplayListHead, &D_80110680, 0x19, 0x50, "ERROR", 0xFF, 0, 0, 0xFF);
        D_801109DC += 0x14;
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, "CONTROLLER PAK DAMAGED", 0xFF, 0xFF, 0xFF, 0xFF);
        D_801109DC += 0xF;
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, "IN CONTROLLER: ", 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "IN CONTROLLER: ");
        sprintf(sp4C, "%1d", D_80110584 + 1);
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, sp4C, 0xFF, 0xFF, 0, 0xFF);
        D_801109DC += 0x19;
        D_801109D8 = 0x19;
        drawMenuText(&gDisplayListHead, &D_80110680, 0x19, D_801109DC, "PRESS ", 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "PRESS ");
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, "A ", 0x5A, 0x50, 0xB9, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "A ");
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, "TO TRY AGAIN ", 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "TO TRY AGAIN ");
        D_801109DC += 0xF;
        D_801109D8 = 0x19;
        drawMenuText(&gDisplayListHead, &D_80110680, 0x19, D_801109DC, "PRESS ", 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "PRESS ");
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, "B ", 0x70, 0xC3, 0x74, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "B ");
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, "TO CONTINUE WITHOUT", 0xFF, 0xFF, 0, 0xFF);
        D_801109DC += 0xF;
        D_801109D8 = 0x19;
        drawMenuText(&gDisplayListHead, &D_80110680, 0x19, D_801109DC, "SAVING TO THE CONTROLLER PAK", 0xFF, 0xFF, 0, 0xFF);
        if (((D_8011EF10[D_80110584].held) & 0x4000) && !((D_8011EF10[D_80110584].held) & 0x1000)) {
            D_800CFEA8 = 3;
            if (D_800CFE5C != 0) {
                D_800CFE54 = 1;
                wonderSceneReady = 0xF;
            } else {
                pieceRenderDataInitialized = 1;
                wonderSceneReady = 2;
                D_800CFE54 = 5;
            }
            finishDisplayListBatch(&gDisplayListHead);
            waitForAssetTransfers();
            releaseAndClearHeapBlock(&D_801106F8);
            releaseAndClearHeapBlock(&D_80110680);
            releaseAndClearHeapBlock(&D_80110608);
            releaseAndClearHeapBlock(&D_80110590);
            freeHeapBlock(D_801109C0);
            D_800CFE50 = 0;
            D_800CFEB4 = 1;
            return;
        }
        if (((D_8011EF10[D_80110584].held) & 0x8000) && !((D_8011EF10[D_80110584].held) & 0x1000)) {
            D_800CFEA8 = 5;
        }
        break;
    case 11:                                        /* switch 1 */
        D_801109D8 = 0x19;
        D_801109DC = 0x50;
        drawMenuText(&gDisplayListHead, &D_80110680, 0x19, 0x50, "ERROR", 0xFF, 0, 0, 0xFF);
        D_801109DC += 0x14;
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, "THIS IS NOT A CONTROLLER PAK", 0xFF, 0xFF, 0xFF, 0xFF);
        D_801109DC += 0xF;
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, "IN CONTROLLER: ", 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "IN CONTROLLER: ");
        sprintf(sp4C, "%1d", D_80110584 + 1);
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, sp4C, 0xFF, 0xFF, 0, 0xFF);
        D_801109DC += 0x19;
        D_801109D8 = 0x19;
        drawMenuText(&gDisplayListHead, &D_80110680, 0x19, D_801109DC, "PRESS ", 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "PRESS ");
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, "A ", 0x5A, 0x50, 0xB9, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "A ");
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, "TO TRY AGAIN ", 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "TO TRY AGAIN ");
        D_801109DC += 0xF;
        D_801109D8 = 0x19;
        drawMenuText(&gDisplayListHead, &D_80110680, 0x19, D_801109DC, "PRESS ", 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "PRESS ");
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, "B ", 0x70, 0xC3, 0x74, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "B ");
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, "TO CONTINUE WITHOUT", 0xFF, 0xFF, 0, 0xFF);
        D_801109DC += 0xF;
        D_801109D8 = 0x19;
        drawMenuText(&gDisplayListHead, &D_80110680, 0x19, D_801109DC, "SAVING TO THE CONTROLLER PAK", 0xFF, 0xFF, 0, 0xFF);
        if (((D_8011EF10[D_80110584].held) & 0x4000) && !((D_8011EF10[D_80110584].held) & 0x1000)) {
            D_800CFEA8 = 3;
            if (D_800CFE5C != 0) {
                D_800CFE54 = 1;
                wonderSceneReady = 0xF;
            } else {
                pieceRenderDataInitialized = 1;
                wonderSceneReady = 2;
                D_800CFE54 = 5;
            }
            finishDisplayListBatch(&gDisplayListHead);
            waitForAssetTransfers();
            releaseAndClearHeapBlock(&D_801106F8);
            releaseAndClearHeapBlock(&D_80110680);
            releaseAndClearHeapBlock(&D_80110608);
            releaseAndClearHeapBlock(&D_80110590);
            freeHeapBlock(D_801109C0);
            D_800CFE50 = 0;
            D_800CFEB4 = 1;
            return;
        }
        if (((D_8011EF10[D_80110584].held) & 0x8000) && !((D_8011EF10[D_80110584].held) & 0x1000)) {
            D_800CFEA8 = 5;
        }
        break;
    case 12:                                        /* switch 1 */
        D_801109DC = 0x50;
        D_801109D8 = 0x1E;
        drawMenuText(&gDisplayListHead, &D_80110680, 0x1E, 0x50, "WARNING", 0xFF, 0, 0, 0xFF);
        D_801109DC += 0x14;
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, "THERE ARE NOT ENOUGH NOTES OR", 0xFF, 0xFF, 0xFF, 0xFF);
        D_801109DC += 0xF;
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, "PAGES REMAINING TO SAVE A NEW", 0xFF, 0xFF, 0xFF, 0xFF);
        D_801109DC += 0xF;
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, "NAME TO THE CONTROLLER PAK", 0xFF, 0xFF, 0xFF, 0xFF);
        D_801109DC += 0xF;
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, "IN CONTROLLER: ", 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110680, "IN CONTROLLER: ");
        sprintf(sp4C, "%1d", D_80110584 + 1);
        drawMenuText(&gDisplayListHead, &D_80110680, D_801109D8, D_801109DC, sp4C, 0xFF, 0xFF, 0, 0xFF);
        D_801109DC += 0x14;
        D_801109D8 = 0x1E;
        drawMenuText(&gDisplayListHead, &D_80110590, 0x1E, D_801109DC, "PRESS ", 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110590, "PRESS ");
        drawMenuText(&gDisplayListHead, &D_80110590, D_801109D8, D_801109DC, "A ", 0x5A, 0x50, 0xB9, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110590, "A ");
        drawMenuText(&gDisplayListHead, &D_80110590, D_801109D8, D_801109DC, "TO EDIT CONTROLLER PAK DATA", 0xFF, 0xFF, 0, 0xFF);
        D_801109DC += 0xF;
        D_801109D8 = 0x1E;
        drawMenuText(&gDisplayListHead, &D_80110590, 0x1E, D_801109DC, "PRESS ", 0xFF, 0xFF, 0, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110590, "PRESS ");
        drawMenuText(&gDisplayListHead, &D_80110590, D_801109D8, D_801109DC, "B ", 0x70, 0xC3, 0x74, 0xFF);
        D_801109D8 += getMenuTextWidth(&D_80110590, "B ");
        drawMenuText(&gDisplayListHead, &D_80110590, D_801109D8, D_801109DC, "TO CONTINUE WITHOUT", 0xFF, 0xFF, 0, 0xFF);
        D_801109DC += 0xF;
        D_801109D8 = 0x1E;
        drawMenuText(&gDisplayListHead, &D_80110590, 0x1E, D_801109DC, "SAVING TO THE CONTROLLER PAK", 0xFF, 0xFF, 0, 0xFF);
        D_801109DC += 0xF;
        D_801109D8 = 0x1E;
        drawMenuText(&gDisplayListHead, &D_80110590, 0x1E, D_801109DC, "THE GAME REQUIRES 1 NOTE AND 1 PAGE", 0xFF, 0xFF, 0xFF, 0xFF);
        D_801109DC += 0xF;
        drawMenuText(&gDisplayListHead, &D_80110590, D_801109D8, D_801109DC, "TO SAVE A NEW NAME TO THE CONTROLLER PAK", 0xFF, 0xFF, 0xFF, 0xFF);
        D_801109DC += 0xF;
        if ((D_8011EF10[D_80110584].held & 0x8000) && !(D_8011EF10[D_80110584].held & 0x1000)) {
            D_800CFEA4 = 0xFF;
            for (D_801109CC = 0, D_801109D0 = 0; D_801109CC < 0x10; D_801109CC++) {
                D_80110970[D_801109CC] = initializePlayerIoQueue(&D_8010DE40, &D_80110770[D_801109CC], D_801109CC, D_80110584);
                if (D_80110970[D_801109CC] < 0x11) {
                    if (D_800CFEA4 == 0xFF) {
                        D_800CFEA4 = D_801109CC;
                    }
                    D_801109B0[D_801109D0] = D_801109CC;
                    D_801109D0++;
                } else {
                    D_801109B0[D_801109D0] = 0xFF;
                    D_801109D0++;
                }
            }
            D_800CFEA8 = 0;
            D_800CFEB0 = 0;
        }
        if (((D_8011EF10[D_80110584].held) & 0x4000) && !((D_8011EF10[D_80110584].held) & 0x1000)) {
            if (D_800CFEB0 != 0) {
                if (D_800CFE5C != 0) {
                    wonderSceneReady = 0xF;
                    D_800CFE54 = 1;
                } else {
                    D_800CFE54 = 5;
                }
                finishDisplayListBatch(&gDisplayListHead);
                waitForAssetTransfers();
                releaseAndClearHeapBlock(&D_801106F8);
                releaseAndClearHeapBlock(&D_80110680);
                releaseAndClearHeapBlock(&D_80110608);
                releaseAndClearHeapBlock(&D_80110590);
                freeHeapBlock(D_801109C0);
                D_800CFE50 = 0;
                D_800CFEB4 = 1;
                D_800CFEB0 = 0;
                return;
            }
            D_800CFEA8 = 3;
            break;
        }
        break;
    default:                                        /* switch 1 */
        D_800CFEA8 = 3;
        D_800CFE50 = 0;
        break;
    }
    finishDisplayListBatch(&gDisplayListHead);
}

