#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { u8 *text; s32 mode; s32 x; s32 y; s32 r; s32 g; s32 b; s32 a; u8 font; u8 pad21[3]; u16 flags; u16 pad26; s32 (*func)(void *, f32); s32 back; void *data; s32 pad34; } MenuItem;
typedef struct { u8 pad0[9]; u8 id; u8 slot; u8 padB[0xB9]; s32 lines; u8 padC8[0xC]; u8 kind; } MenuSave;
typedef struct MenuNode { u8 name[9]; u8 id; u8 slot; u8 kind; MenuSave *save; struct MenuNode *next; struct MenuNode *prev; } MenuNode;
typedef struct { u8 pad0[4]; u8 cursor; s8 key; u8 pad6[2]; MenuNode *node; s32 x; s32 y; s32 image; u8 pad18[0x44]; u8 color; u8 mode; u8 pak; u8 check; u8 state; u8 active; u8 delay; } MenuName;
typedef struct { u8 pad0[0x114]; s32 active; u8 pad118[0xC]; MenuItem *items; } MenuState;
typedef struct { u8 pad0[0x84]; s32 pressed; u8 pad88[0x8]; } MenuPad;
typedef struct { u8 pad0[0x24]; s32 pressed; MenuPad rest; } MenuPads;
typedef struct { s32 mask; u8 saves[0x20][0x78]; s32 lines; s32 score; u8 padF0C[0x9E0]; u32 last; s32 keep; } MenuPakData;
typedef struct { s32 size; s32 game; s16 company; u8 ext[4]; u8 name[0x10]; } MenuPakFile;
s32 initializeControllerMessageQueues();
s32 getControllerInputByte();
s32 runControllerIoRequest();
s32 submitNameEntryCommand();
s32 sendMessageAndWait();
s32 initializeGraphicsTask();
s32 sendControllerCommandAndWait();
s32 initializeAudioTask();
s32 submitControllerPakCommand();
s32 sendControllerResetAndWait();
s32 initializeControllerTask();
void updateSaveRecordRanks();
s32 updatePlayerRank();
void drawTiledTextureImage();
void drawMenuText();
s32 drawGlyphStrip();
s32 getMenuTextWidth();
MenuNode *releaseMenuTextBlocks();
void loadWonderViewerBackdropAssets();
s32 insertWonderObjectOrActivateExisting();
void updateNameEntry();
s32 findFirstClearBit();
void clearPlayerNameEntryFlag();
void setNameCharacterFlag();
u32 countSetBits();
void initializePieceRenderState();
MenuNode *createWonderSceneObject();
s32 recordEntryMatchesValues();
MenuNode *releaseAllocationBlock();
void writeSaveRecord();
void preserveRecordArgumentHome();
void generatePlayerProfile();
void initializeOrRestoreSaveRecord();
void updateWonderBackdropDisplay();
void *allocateScrollerAssetBuffer();
void freeHeapBlock();
void playPieceMoveSound();
s32 selectNextMenuEntry();
s32 updateMenuEntrySelection();
void resetMenuTextOnSelection();
void resetNameEntryInputState();
s32 chooseRandomPieceVariant();
s32 bzero();
s32 sprintf();
extern s8 D_800CF830;
extern s8 D_800CF834;
extern s8 gWonderViewerAssets;
extern s8 D_800CF83C;
extern f32 D_800CFF60;
extern MenuNode D_800D2D80;
extern u8 D_800D2D8B;
extern u8 D_800D2DA3;
extern MenuNode D_800D2DC8;
extern s32 wonderPauseMenuSoundBank;
extern u8 eepromOperationState;
extern s32 controllerInputState[];
extern s32 controllerInputPreviousState[];
extern u8 *D_800D3D48[];
extern u8 D_800D3D88;
extern u8 D_800D3D94;
extern u8 D_800D3DA0[];
extern s32 D_800D3DD0;
extern u8 D_800D3DD4;
extern u8 D_800D3DD8;
extern s32 D_800D3DE4;
extern s32 D_800D3DE8;
extern u8 D_800D3DEC;
extern s32 D_800D3DF0;
extern s32 D_800D3DF4;
extern s32 D_800D3DF8;
extern s32 D_800D3DFC;
extern s32 D_800D3E00;
extern s32 D_800D3E04;
extern s32 D_800D3E08;
extern s32 D_800D3E0C;
extern s32 D_800D3E10;
extern s32 D_800D3E14;
extern s32 D_800D3E18;
extern s32 D_800D3E1C;
extern s32 D_800D3E20;
extern MenuItem controllerDeviceState[];
extern MenuItem D_800D5850;
extern MenuNode *D_800D5B30;
extern u8 D_800D5B87;
extern MenuNode *D_800D5B94;
extern u8 D_800D5BEB;
extern MenuNode *D_800D5BF8;
extern u8 D_800D5C4F;
extern MenuItem D_800D5D48;
extern f32 D_800E03D0;
extern s8 D_800E1F50;
extern s32 gDisplayListHead;
extern s32 D_8010DE40;
extern s8 D_8011EEF8;
extern MenuPads aiPlacementTextBuffers[];
extern MenuPakData *wonderBackdropState;
extern s32 pieceAudioState;
extern s32 D_80128F28;
extern s32 D_80128FA0;
extern char *D_80129018;
extern void *D_80129028;

/**
 * Updates Wonder Viewer player entries, including controller input, save creation and deletion, and
 * status prompts. It draws the active prompt and updates the linked player records and menu state.
 */
void func_80091D60(MenuName *name, MenuState *state, s32 arg2, f32 arg3) {
    register MenuItem *items;
    MenuPad *pad;
    MenuSave *save;
    MenuNode *entry;
    s32 i;

    items = state->items;
    pad = (MenuPad *) ((u8 *) aiPlacementTextBuffers + (name->color * 0xB8 + 0x28));
    if (name->delay == 2) {
        if (name->mode == 0xFE) {
            if (arg2 == 0) {
                name->node = releaseMenuTextBlocks(name->node);
                if (name->state != 0xFB) {
                    for (i = 0; i < 0x20; i++) {
                        if (wonderBackdropState->mask & (1 << i)) {
                            entry = allocateScrollerAssetBuffer(0x18);
                            save = allocateScrollerAssetBuffer(0xD8);
                            generatePlayerProfile(save, wonderBackdropState->saves, i * 0x78);
                            initializePieceRenderState(save, entry, 0xD);
                            if (insertWonderObjectOrActivateExisting(name->node, entry)) {
                                freeHeapBlock(entry);
                                freeHeapBlock(save);
                            } else {
                                preserveRecordArgumentHome(save);
                            }
                        }
                    }
                }
            }
            initializeControllerMessageQueues(&D_8010DE40);
            name->pak = getControllerInputByte(&D_8010DE40, name->color);
            D_800D2DA3 = 0xF;
            D_800D2D8B = 0xE;
            name->color = 0;
            name->mode = 0;
            switch (name->state) {
            case 0xFB:
            case 0xFD:
            case 0xFE:
            case 0xFF:
                if (&D_800D5D48 == items) {
                    if (runControllerIoRequest(&D_8010DE40, 0) == 0) {
                        name->check = 1;
                    }
                    if (runControllerIoRequest(&D_8010DE40, 1) == 0) {
                        D_800D5B87 = 1;
                    }
                    if (runControllerIoRequest(&D_8010DE40, 2) == 0) {
                        D_800D5BEB = 1;
                    }
                    if (runControllerIoRequest(&D_8010DE40, 3) == 0) {
                        D_800D5C4F = 1;
                    }
                } else if (runControllerIoRequest(&D_8010DE40, 0) == 0) {
                    name->check = 1;
                }
                break;
            case 0xFC:
                if (runControllerIoRequest(&D_8010DE40, 0) == 0) {
                    name->check = 1;
                }
                name->color = 0;
                break;
            default:
                name->check = 0;
                D_800D5B87 = 0;
                D_800D5BEB = 0;
                D_800D5C4F = 0;
                break;
            }
            D_800D3DD8 = 1;
        }
        if (name->check == 1 && D_800D3DD8 == 1) {
            if (getControllerInputByte(&D_8010DE40, name->color) & 1) {
                s32 status;
                MenuPakFile file;
                MenuNode *found;
                MenuSave *data;
                u8 *buf;
                s32 number;

                D_800D3DE4 = 8;
                bzero(file.ext, 4);
                bzero(file.name, 0x10);
                file.size = 0x80;
                file.game = 0x4E524945;
                file.company = 0x3031;
                sprintf(file.name, "%c%c%c%c%c%c%c%c%c", 0x27, 0x1E, 0x30, 0x2D, 0x1E, 0x2D, 0x2B, 0x22, 0x2C);
                file.ext[0] = D_800D3DEC + D_800D3DE8;
                runControllerIoRequest(&D_8010DE40, name->color);
                for (D_800D3DE8 = 0; D_800D3DE8 < 0x10; D_800D3DE8++) {
                    D_800D3DF0 = 0;
                    file.ext[0] = D_800D3DEC + D_800D3DE8;
                    status = sendControllerCommandAndWait(&D_8010DE40, &file, name->color);
                    number = status;
                    if (((status >> 4) & 0xF) == 0) {
                        buf = allocateScrollerAssetBuffer(0x80);
                        bzero(buf, 0x80);
                        status = submitNameEntryCommand(&D_8010DE40, number, 0x80, 0, buf, name->color);
                        if (((status >> 4) & 0xF) || (buf[6] == 0 && buf[7] == 0)) {
                            status = initializeAudioTask(&D_8010DE40, &file, name->color);
                            freeHeapBlock(found);
                            freeHeapBlock(data);
                            freeHeapBlock(buf);
                            D_800D3DF0 = 1;
                        }
                        if (D_800D3DF0 == 0) {
                            found = allocateScrollerAssetBuffer(0x18);
                            data = allocateScrollerAssetBuffer(0xD8);
                            generatePlayerProfile(data, buf, 0);
                            initializePieceRenderState(data, found, (name->color << 4) | 0xC);
                            data->kind = (name->color << 4) | 0xC;
                            if (insertWonderObjectOrActivateExisting(name->node, found)) {
                                freeHeapBlock(found);
                                freeHeapBlock(data);
                            }
                            freeHeapBlock(buf);
                        }
                    }
                }
            }
            initializeControllerMessageQueues(&D_8010DE40);
            name->check = 0;
            name->pak = getControllerInputByte(&D_8010DE40, name->color);
            if (name->state == 0xFC) {
                name->color = 0xFF;
            }
        } else if (name->mode > 0x80) {
            s32 x;
            s32 y;

            x = 0x3C;
            y = 0x32;
            if (name->mode == 0xF7) {
                s32 j;
                s32 k;
                s32 n;
                MenuNode *made;

                for (j = 0; j < 5; j++) {
                    name->node->name[j] = D_800D3D48[15][j];
                }
                name->node->name[j] = 0;
                if (D_800CF830 == 0x30) {
                    n = 0xF;
                } else {
                    n = gWonderViewerAssets % 7 + 9;
                }
                for (j = 0; j < n; j++) {
                    made = allocateScrollerAssetBuffer(0x18);
                    for (k = 0; D_800D3D48[j][k] != '.'; k++) {
                        made->name[k] = D_800D3D48[j][k];
                    }
                    made->name[k] = 0;
                    made->kind = 3;
                    made->id = j + 1;
                    made->save = 0;
                    if (insertWonderObjectOrActivateExisting(name->node, made)) {
                        freeHeapBlock(made);
                    }
                }
                name->mode = 0;
                name->node = &D_800D2DC8;
                for (j = 0; j < wonderBackdropState->last; j++) {
                    name->node = name->node->prev;
                }
            } else if (name->mode == 0xF6) {
                name->node = releaseMenuTextBlocks(name->node);
                name->mode = 0;
            } else if (name->mode == 0xEF) {
                s32 ty;
                s32 tx;

                ty = y;
                tx = x;
                drawTiledTextureImage(&gDisplayListHead, D_80129028, 0, x - 10, y - 10, 0xFF, 0xFF, 0xFF, 0xFF);
                drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "WARNING THERE ARE NOT", 0xFF, 0xFF, 0xFF, 0xFF);
                ty += 0xF;
                drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "ENOUGH NOTES OR PAGES", 0xFF, 0xFF, 0xFF, 0xFF);
                ty += 0xF;
                drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "REMAINING TO SAVE A NEW", 0xFF, 0xFF, 0xFF, 0xFF);
                ty += 0xF;
                drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "NAME TO THE CONTROLLER PAK", 0xFF, 0xFF, 0xFF, 0xFF);
                ty += 0x14;
                drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "PRESS ", 0xFF, 0xFF, 0, 0xFF);
                tx += getMenuTextWidth(&D_80128F28, "PRESS ");
                drawMenuText(&gDisplayListHead, &D_80128F28, tx, ty, "A ", 0x5A, 0x50, 0xB9, 0xFF);
                tx += getMenuTextWidth(&D_80128F28, "A ");
                drawMenuText(&gDisplayListHead, &D_80128F28, tx, ty, "TO CONTINUE ", 0xFF, 0xFF, 0, 0xFF);
                if (aiPlacementTextBuffers[arg2].pressed & 0x8000) {
                    name->cursor = 0;
                    name->node = releaseMenuTextBlocks(name->node);
                    name->mode = 0xF6;
                    controllerDeviceState[8].flags = 8;
                    controllerInputPreviousState[0] = controllerInputState[0];
                    controllerInputState[0] = 5;
                    name->state = 0xF8;
                }
            } else if (name->mode == 0xF3) {
                s32 ty;
                s32 tx;

                ty = y;
                tx = x;
                drawTiledTextureImage(&gDisplayListHead, D_80129028, 0, x - 10, y - 9, 0xFF, 0xFF, 0xFF, 0xFF);
                drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "THERE IS NOT ENOUGH", 0xFF, 0xFF, 0xFF, 0xFF);
                ty += 0xF;
                drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "SPACE REMAINING ON THE", 0xFF, 0xFF, 0xFF, 0xFF);
                ty += 0xF;
                drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "GAME PAK TO SAVE A NEW", 0xFF, 0xFF, 0xFF, 0xFF);
                ty += 0xF;
                drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "NAME: PLEASE DELETE ONE", 0xFF, 0xFF, 0xFF, 0xFF);
                ty += 0x14;
                drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "PRESS ", 0xFF, 0xFF, 0, 0xFF);
                tx += getMenuTextWidth(&D_80128F28, "PRESS ");
                drawMenuText(&gDisplayListHead, &D_80128F28, tx, ty, "A ", 0x5A, 0x50, 0xB9, 0xFF);
                tx += getMenuTextWidth(&D_80128F28, "A ");
                drawMenuText(&gDisplayListHead, &D_80128F28, tx, ty, "TO CONTINUE ", 0xFF, 0xFF, 0, 0xFF);
                if (aiPlacementTextBuffers[arg2].pressed & 0x8000) {
                    name->active = 0;
                    name->mode = 0;
                    D_800D3DD4 = 0;
                }
            } else if (D_800D3DD4 == 0) {
                if (name->mode == 0xFB) {
                    s32 ty;
                    s32 tx;
                    s32 j;
                    MenuNode *old;

                    ty = y;
                    tx = x;
                    old = name->node;
                    drawTiledTextureImage(&gDisplayListHead, D_80129028, 0, x - 10, y - 10, 0xFF, 0xFF, 0xFF, 0xFF);
                    drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "ARE YOU SURE YOU WANT TO", 0xFF, 0xFF, 0xFF, 0xFF);
                    ty += 0xF;
                    drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "DELETE THIS PLAYER?", 0xFF, 0xFF, 0xFF, 0xFF);
                    ty += 0x19;
                    drawMenuText(&gDisplayListHead, &D_80128F28, tx, ty, "A ", 0x5A, 0x50, 0xB9, 0xFF);
                    tx += getMenuTextWidth(&D_80128F28, "A ");
                    drawMenuText(&gDisplayListHead, &D_80128F28, tx, ty, "ACCEPT ", 0xFF, 0xFF, 0, 0xFF);
                    tx += getMenuTextWidth(&D_80128F28, "ACCEPT ");
                    drawMenuText(&gDisplayListHead, &D_80128F28, tx, ty, "B ", 0x70, 0xC3, 0x74, 0xFF);
                    tx += getMenuTextWidth(&D_80128F28, "B ");
                    drawMenuText(&gDisplayListHead, &D_80128F28, tx, ty, "CANCEL ", 0xFF, 0xFF, 0, 0xFF);
                    if (aiPlacementTextBuffers[arg2].pressed & 0x8000) {
                        D_800D3DF4 = 0;
                        switch (old->kind & 0xF) {
                        case 0xD:
                            for (j = 0; j < 0x20; j++) {
                                if (recordEntryMatchesValues(wonderBackdropState->saves[j], name->node->id, name->node->slot)) {
                                    clearPlayerNameEntryFlag(wonderBackdropState, j);
                                    bzero(wonderBackdropState->saves[j], 0x78);
                                    name->node = releaseAllocationBlock(name->node);
                                    break;
                                }
                            }
                            updateWonderBackdropDisplay(wonderBackdropState);
                            name->mode = 0xF1;
                            return;
                        case 0xC: {
                                MenuPakFile file;
                                u8 base;
                                s32 status;
                                s32 m;
                                s32 number;
                                u8 *buf;

                                base = 0x1A;
                                m = 0;
                                bzero(file.ext, 4);
                                bzero(file.name, 0x10);
                                file.size = 0x80;
                                file.game = 0x4E524945;
                                file.company = 0x3031;
                                sprintf(file.name, "%c%c%c%c%c%c%c%c%c", 0x27, 0x1E, 0x30, 0x2D, 0x1E, 0x2D, 0x2B, 0x22, 0x2C);
                                file.ext[0] = base;
                                buf = allocateScrollerAssetBuffer(0x80);
                                status = runControllerIoRequest(&D_8010DE40, name->color);
                                if ((status >> 4) & 0xF) {
                                    name->mode = 0xFA;
                                    freeHeapBlock(buf);
                                    return;
                                }
                                for (m = 0; m < 0x10; m++) {
                                    file.ext[0] = base + m;
                                    status = sendControllerCommandAndWait(&D_8010DE40, &file, name->color);
                                    if (((status >> 4) & 0xF) == 0) {
                                        number = status;
                                        status = submitNameEntryCommand(&D_8010DE40, number, 0x20, 0, buf, name->color);
                                        if (recordEntryMatchesValues(buf, name->node->save->id, name->node->save->slot)) {
                                            status = initializeAudioTask(&D_8010DE40, &file, name->color);
                                            if ((status >> 4) & 0xF) {
                                                name->mode = 0xFA;
                                                freeHeapBlock(buf);
                                                return;
                                            }
                                            name->node = releaseAllocationBlock(name->node);
                                            break;
                                        }
                                    }
                                }
                                freeHeapBlock(buf);
                                name->mode = 0xF1;
                                return;
                            }
                        }
                    }
                    if (aiPlacementTextBuffers[arg2].pressed & 0x4000) {
                        controllerInputState[name->color] = 5;
                        controllerInputPreviousState[name->color] = 7;
                        name->node = releaseMenuTextBlocks(name->node);
                        name->color = 0xFF;
                        name->mode = 0xF6;
                        name->cursor = 0;
                        D_800D3DF4 = 0;
                        controllerInputPreviousState[0] = controllerInputState[0];
                        controllerInputState[0] = 7;
                        controllerDeviceState[8].flags = 8;
                        name->state = 0xF8;
                        D_800D3DF4 = 0;
                    }
                }
                if (name->mode == 0xF1) {
                    s32 ty;
                    s32 tx;

                    ty = y + 0xA;
                    tx = x;
                    drawTiledTextureImage(&gDisplayListHead, D_80129028, 0, x - 10, y - 10, 0xFF, 0xFF, 0xFF, 0xFF);
                    drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "DELETE SUCCESSFUL", 0xFF, 0xFF, 0xFF, 0xFF);
                    ty += 0x14;
                    drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "PRESS ", 0xFF, 0xFF, 0, 0xFF);
                    tx += getMenuTextWidth(&D_80128F28, "PRESS ");
                    drawMenuText(&gDisplayListHead, &D_80128F28, tx, ty, "A ", 0x5A, 0x50, 0xB9, 0xFF);
                    tx += getMenuTextWidth(&D_80128F28, "A ");
                    drawMenuText(&gDisplayListHead, &D_80128F28, tx, ty, "TO CONTINUE ", 0xFF, 0xFF, 0, 0xFF);
                    if (aiPlacementTextBuffers[arg2].pressed & 0x8000) {
                        D_800D3DF8 = 0;
                        playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 4);
                        name->node = releaseMenuTextBlocks(name->node);
                        name->mode = 0xF6;
                        name->state = 0xF8;
                        name->color = 0xFF;
                        name->cursor = 0;
                        controllerInputPreviousState[0] = controllerInputState[0];
                        controllerInputState[0] = 7;
                        controllerDeviceState[8].flags = 8;
                        return;
                    }
                }
                if (name->mode == 0xF4) {
                    s32 ty;
                    s32 tx;

                    ty = y + 0xA;
                    tx = x;
                    drawTiledTextureImage(&gDisplayListHead, D_80129028, 0, x - 10, y - 10, 0xFF, 0xFF, 0xFF, 0xFF);
                    drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "TRANSFER TO CONTROLLER", 0xFF, 0xFF, 0xFF, 0xFF);
                    ty += 0xF;
                    drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "PAK SUCCESSFUL", 0xFF, 0xFF, 0xFF, 0xFF);
                    ty += 0x14;
                    drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "PRESS ", 0xFF, 0xFF, 0, 0xFF);
                    tx += getMenuTextWidth(&D_80128F28, "PRESS ");
                    drawMenuText(&gDisplayListHead, &D_80128F28, tx, ty, "A ", 0x5A, 0x50, 0xB9, 0xFF);
                    tx += getMenuTextWidth(&D_80128F28, "A ");
                    drawMenuText(&gDisplayListHead, &D_80128F28, tx, ty, "TO CONTINUE ", 0xFF, 0xFF, 0, 0xFF);
                    if (aiPlacementTextBuffers[arg2].pressed & 0x8000) {
                        D_800D3DFC = 0;
                        playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 4);
                        name->mode = 0xF6;
                        name->state = 0xF8;
                        name->color = 0xFF;
                        name->cursor = 0;
                        controllerInputPreviousState[0] = controllerInputState[0];
                        controllerInputState[0] = 5;
                        controllerDeviceState[8].flags = 8;
                        return;
                    }
                }
                if (name->mode == 0xEE) {
                    s32 ty;
                    s32 tx;

                    ty = y + 0xA;
                    tx = x;
                    drawTiledTextureImage(&gDisplayListHead, D_80129028, 0, x - 10, y - 10, 0xFF, 0xFF, 0xFF, 0xFF);
                    drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "TRANSFER TO GAME", 0xFF, 0xFF, 0xFF, 0xFF);
                    ty += 0xF;
                    drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "PAK SUCCESSFUL", 0xFF, 0xFF, 0xFF, 0xFF);
                    ty += 0x14;
                    drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "PRESS ", 0xFF, 0xFF, 0, 0xFF);
                    tx += getMenuTextWidth(&D_80128F28, "PRESS ");
                    drawMenuText(&gDisplayListHead, &D_80128F28, tx, ty, "A ", 0x5A, 0x50, 0xB9, 0xFF);
                    tx += getMenuTextWidth(&D_80128F28, "A ");
                    drawMenuText(&gDisplayListHead, &D_80128F28, tx, ty, "TO CONTINUE ", 0xFF, 0xFF, 0, 0xFF);
                    if (aiPlacementTextBuffers[arg2].pressed & 0x8000) {
                        D_800D3E00 = 0;
                        playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 4);
                        name->mode = 0xF6;
                        name->state = 0xF8;
                        name->color = 0xFF;
                        name->cursor = 0;
                        controllerInputPreviousState[0] = controllerInputState[0];
                        controllerInputState[0] = 5;
                        controllerDeviceState[8].flags = 8;
                        return;
                    }
                }
                if (name->mode == 0xF2) {
                    s32 ty;
                    s32 tx;

                    ty = y + 0xA;
                    tx = x;
                    if (D_800D3E04 == 0) {
                        D_800D3E04 = 1;
                        aiPlacementTextBuffers[arg2].pressed = 0;
                        D_80129018 = allocateScrollerAssetBuffer(0x14);
                        sprintf(D_80129018, "%d", D_800D3DD0);
                    }
                    drawTiledTextureImage(&gDisplayListHead, D_80129028, 0, x - 10, y - 10, 0xFF, 0xFF, 0xFF, 0xFF);
                    drawMenuText(&gDisplayListHead, &D_80128F28, tx, ty, "DUMPED ", 0xFF, 0xFF, 0xFF, 0xFF);
                    tx += getMenuTextWidth(&D_80128F28, "DUMPED ");
                    drawMenuText(&gDisplayListHead, &D_80128F28, tx, ty, D_80129018, 0xFF, 0xFF, 0xFF, 0xFF);
                    ty += 0xF;
                    tx = x;
                    drawMenuText(&gDisplayListHead, &D_80128F28, tx, ty, "LINES TO GAME PAK", 0xFF, 0xFF, 0xFF, 0xFF);
                    ty += 0x14;
                    drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "PRESS ", 0xFF, 0xFF, 0, 0xFF);
                    tx += getMenuTextWidth(&D_80128F28, "PRESS ");
                    drawMenuText(&gDisplayListHead, &D_80128F28, tx, ty, "A ", 0x5A, 0x50, 0xB9, 0xFF);
                    tx += getMenuTextWidth(&D_80128F28, "A ");
                    drawMenuText(&gDisplayListHead, &D_80128F28, tx, ty, "TO CONTINUE ", 0xFF, 0xFF, 0, 0xFF);
                    if (aiPlacementTextBuffers[arg2].pressed & 0x8000) {
                        freeHeapBlock(D_80129018);
                        D_800D3E04 = 0;
                        name->node = releaseMenuTextBlocks(name->node);
                        name->color = 0xFF;
                        name->mode = 0xF6;
                        name->cursor = 0;
                        D_800D3E04 = 0;
                        controllerInputPreviousState[0] = controllerInputState[0];
                        controllerInputState[0] = 6;
                        controllerDeviceState[8].flags = 8;
                        return;
                    }
                }
                if (name->mode == 0xFA) {
                    s32 ty;
                    s32 tx;

                    ty = y;
                    tx = x;
                    drawTiledTextureImage(&gDisplayListHead, D_80129028, 0, x - 10, y - 10, 0xFF, 0xFF, 0xFF, 0xFF);
                    drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "ERROR ACCESSING", 0xFF, 0xFF, 0xFF, 0xFF);
                    ty += 0xF;
                    drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "CONTROLLER PAK", 0xFF, 0xFF, 0xFF, 0xFF);
                    ty += 0xF;
                    drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "PLEASE REINSERT CONTROLLER", 0xFF, 0xFF, 0xFF, 0xFF);
                    ty += 0xF;
                    drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "PAK AND TRY AGAIN", 0xFF, 0xFF, 0xFF, 0xFF);
                    ty += 0x19;
                    drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "PRESS ", 0xFF, 0xFF, 0, 0xFF);
                    tx += getMenuTextWidth(&D_80128F28, "PRESS ");
                    drawMenuText(&gDisplayListHead, &D_80128F28, tx, ty, "A ", 0x5A, 0x50, 0xB9, 0xFF);
                    tx += getMenuTextWidth(&D_80128F28, "A ");
                    drawMenuText(&gDisplayListHead, &D_80128F28, tx, ty, "TO CONTINUE ", 0xFF, 0xFF, 0, 0xFF);
                    if (aiPlacementTextBuffers[arg2].pressed & 0x8000) {
                        D_800D3E08 = 0;
                        playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 3);
                        name->cursor = 0;
                        name->node = releaseMenuTextBlocks(name->node);
                        name->mode = 0xF6;
                        name->color = 0xFF;
                        controllerDeviceState[8].flags = 8;
                        controllerInputPreviousState[0] = controllerInputState[0];
                        if (name->state == 0xFF) {
                            controllerInputState[0] = 7;
                        }
                        if (name->state == 0xFE) {
                            controllerInputState[0] = 5;
                        }
                        if (name->state == 0xFB) {
                            controllerInputState[0] = 6;
                        }
                        if (name->state == 0xFA) {
                            controllerInputState[0] = 4;
                        }
                        name->state = 0xF8;
                    }
                }
                if (name->mode == 0xEB) {
                    s32 ty;
                    s32 tx;

                    ty = y;
                    tx = x;
                    drawTiledTextureImage(&gDisplayListHead, D_80129028, 0, x - 10, y - 10, 0xFF, 0xFF, 0xFF, 0xFF);
                    drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "ERROR", 0xFF, 0xFF, 0xFF, 0xFF);
                    ty += 0xF;
                    drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "CONTROLLER PAK DAMAGED", 0xFF, 0xFF, 0xFF, 0xFF);
                    ty += 0xF;
                    drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "PRESS ", 0xFF, 0xFF, 0, 0xFF);
                    tx += getMenuTextWidth(&D_80128F28, "PRESS ");
                    drawMenuText(&gDisplayListHead, &D_80128F28, tx, ty, "A ", 0x5A, 0x50, 0xB9, 0xFF);
                    tx += getMenuTextWidth(&D_80128F28, "A ");
                    drawMenuText(&gDisplayListHead, &D_80128F28, tx, ty, "TO CONTINUE ", 0xFF, 0xFF, 0, 0xFF);
                    if (aiPlacementTextBuffers[arg2].pressed & 0x8000) {
                        D_800D3E0C = 0;
                        playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 3);
                        name->cursor = 0;
                        name->node = releaseMenuTextBlocks(name->node);
                        name->mode = 0xF6;
                        name->color = 0xFF;
                        controllerDeviceState[8].flags = 8;
                        controllerInputPreviousState[0] = controllerInputState[0];
                        if (name->state == 0xFF) {
                            controllerInputState[0] = 7;
                        }
                        if (name->state == 0xFE) {
                            controllerInputState[0] = 5;
                        }
                        if (name->state == 0xFB) {
                            controllerInputState[0] = 6;
                        }
                        if (name->state == 0xFA) {
                            controllerInputState[0] = 4;
                        }
                        name->state = 0xF8;
                    }
                }
                if (name->mode == 0xEA) {
                    s32 ty;
                    s32 tx;

                    ty = y;
                    tx = x;
                    drawTiledTextureImage(&gDisplayListHead, D_80129028, 0, x - 10, y - 10, 0xFF, 0xFF, 0xFF, 0xFF);
                    drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "ERROR", 0xFF, 0xFF, 0xFF, 0xFF);
                    ty += 0xF;
                    drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "NEW CONTROLLER PAK INSERTED", 0xFF, 0xFF, 0xFF, 0xFF);
                    ty += 0xF;
                    drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "PRESS ", 0xFF, 0xFF, 0, 0xFF);
                    tx += getMenuTextWidth(&D_80128F28, "PRESS ");
                    drawMenuText(&gDisplayListHead, &D_80128F28, tx, ty, "A ", 0x5A, 0x50, 0xB9, 0xFF);
                    tx += getMenuTextWidth(&D_80128F28, "A ");
                    drawMenuText(&gDisplayListHead, &D_80128F28, tx, ty, "TO CONTINUE ", 0xFF, 0xFF, 0, 0xFF);
                    if (aiPlacementTextBuffers[arg2].pressed & 0x8000) {
                        D_800D3E10 = 0;
                        playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 3);
                        name->cursor = 0;
                        name->node = releaseMenuTextBlocks(name->node);
                        name->mode = 0xF6;
                        name->color = 0xFF;
                        controllerDeviceState[8].flags = 8;
                        controllerInputPreviousState[0] = controllerInputState[0];
                        if (name->state == 0xFF) {
                            controllerInputState[0] = 7;
                        }
                        if (name->state == 0xFE) {
                            controllerInputState[0] = 5;
                        }
                        if (name->state == 0xFB) {
                            controllerInputState[0] = 6;
                        }
                        if (name->state == 0xFA) {
                            controllerInputState[0] = 4;
                        }
                        name->state = 0xF8;
                    }
                }
                if (name->mode == 0xE9) {
                    s32 ty;
                    s32 tx;

                    ty = y;
                    tx = x;
                    drawTiledTextureImage(&gDisplayListHead, D_80129028, 0, x - 10, y - 10, 0xFF, 0xFF, 0xFF, 0xFF);
                    drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "ERROR", 0xFF, 0xFF, 0xFF, 0xFF);
                    ty += 0xF;
                    drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "DEVICE FAILED", 0xFF, 0xFF, 0xFF, 0xFF);
                    ty += 0xF;
                    drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "PRESS ", 0xFF, 0xFF, 0, 0xFF);
                    tx += getMenuTextWidth(&D_80128F28, "PRESS ");
                    drawMenuText(&gDisplayListHead, &D_80128F28, tx, ty, "A ", 0x5A, 0x50, 0xB9, 0xFF);
                    tx += getMenuTextWidth(&D_80128F28, "A ");
                    drawMenuText(&gDisplayListHead, &D_80128F28, tx, ty, "TO CONTINUE ", 0xFF, 0xFF, 0, 0xFF);
                    if (aiPlacementTextBuffers[arg2].pressed & 0x8000) {
                        D_800D3E14 = 0;
                        playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 3);
                        name->cursor = 0;
                        name->node = releaseMenuTextBlocks(name->node);
                        name->mode = 0xF6;
                        name->color = 0xFF;
                        controllerDeviceState[8].flags = 8;
                        controllerInputPreviousState[0] = controllerInputState[0];
                        if (name->state == 0xFF) {
                            controllerInputState[0] = 7;
                        }
                        if (name->state == 0xFE) {
                            controllerInputState[0] = 5;
                        }
                        if (name->state == 0xFB) {
                            controllerInputState[0] = 6;
                        }
                        if (name->state == 0xFA) {
                            controllerInputState[0] = 4;
                        }
                        name->state = 0xF8;
                    }
                }
                if (name->mode == 0xED) {
                    s32 ty;
                    s32 tx;
                    s32 status;

                    ty = y - 3;
                    tx = x;
                    drawTiledTextureImage(&gDisplayListHead, D_80129028, 0, x - 10, y - 10, 0xFF, 0xFF, 0xFF, 0xFF);
                    drawMenuText(&gDisplayListHead, &D_80128FA0, x, ty, "CORRUPTED CONTROLLER PAK. WOULD YOU", 0xFF, 0xFF, 0xFF, 0xFF);
                    ty += 0xF;
                    drawMenuText(&gDisplayListHead, &D_80128FA0, x, ty, "LIKE TO REPAIR THE CONTROLLER PAK?", 0xFF, 0xFF, 0xFF, 0xFF);
                    ty += 0xF;
                    drawMenuText(&gDisplayListHead, &D_80128FA0, x, ty, "SAVED DATA MAY BE LOST", 0xFF, 0xFF, 0xFF, 0xFF);
                    ty += 0xF;
                    drawMenuText(&gDisplayListHead, &D_80128FA0, x, ty, "PRESS ", 0xFF, 0xFF, 0, 0xFF);
                    tx += getMenuTextWidth(&D_80128FA0, "PRESS ");
                    drawMenuText(&gDisplayListHead, &D_80128FA0, tx, ty, "A ", 0x5A, 0x50, 0xB9, 0xFF);
                    tx += getMenuTextWidth(&D_80128FA0, "A ");
                    drawMenuText(&gDisplayListHead, &D_80128FA0, tx, ty, "TO REPAIR ", 0xFF, 0xFF, 0, 0xFF);
                    ty += 0xF;
                    tx = x;
                    drawMenuText(&gDisplayListHead, &D_80128FA0, tx, ty, "PRESS ", 0xFF, 0xFF, 0, 0xFF);
                    tx += getMenuTextWidth(&D_80128FA0, "PRESS ");
                    drawMenuText(&gDisplayListHead, &D_80128FA0, tx, ty, "B ", 0x70, 0xC3, 0x74, 0xFF);
                    tx += getMenuTextWidth(&D_80128FA0, "B ");
                    drawMenuText(&gDisplayListHead, &D_80128FA0, tx, ty, "TO CONTINUE WITHOUT", 0xFF, 0xFF, 0, 0xFF);
                    ty += 0xF;
                    tx = x;
                    drawMenuText(&gDisplayListHead, &D_80128FA0, tx, ty, "SAVING TO THE CONTROLLER PAK", 0xFF, 0xFF, 0, 0xFF);
                    if (aiPlacementTextBuffers[arg2].pressed & 0x8000) {
                        status = 0;
                        initializeControllerMessageQueues(&D_8010DE40);
                        status = runControllerIoRequest(&D_8010DE40, arg2);
                        status = sendControllerResetAndWait(&D_8010DE40, 0, 0);
                        if ((status & 0xF) == 0 || ((status >> 4) & 0xF) == 8 || ((status >> 4) & 0xF) == 7) {
                            name->mode = 0xEC;
                            return;
                        }
                        status = (status >> 4) & 0xF;
                        switch (status) {
                        case 1:
                            name->mode = 0xF0;
                            return;
                        case 2:
                            name->mode = 0xEA;
                            return;
                        case 4:
                            name->mode = 0xE9;
                            return;
                        case 10:
                            name->mode = 0xEB;
                            return;
                        case 11:
                            name->mode = 0xE9;
                            return;
                        default:
                            name->mode = 0xEB;
                            return;
                        }
                    }
                    if (aiPlacementTextBuffers[arg2].pressed & 0x4000) {
                        D_800D3E18 = 0;
                        playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 3);
                        name->cursor = 0;
                        name->node = releaseMenuTextBlocks(name->node);
                        name->mode = 0xF6;
                        name->color = 0xFF;
                        controllerDeviceState[8].flags = 8;
                        controllerInputPreviousState[0] = controllerInputState[0];
                        if (name->state == 0xFF) {
                            controllerInputState[0] = 7;
                        }
                        if (name->state == 0xFE) {
                            controllerInputState[0] = 5;
                        }
                        if (name->state == 0xFB) {
                            controllerInputState[0] = 6;
                        }
                        if (name->state == 0xFA) {
                            controllerInputState[0] = 4;
                        }
                        name->state = 0xF8;
                    }
                }
                if (name->mode == 0xEC) {
                    s32 ty;
                    s32 tx;

                    ty = y;
                    tx = x;
                    drawTiledTextureImage(&gDisplayListHead, D_80129028, 0, x - 10, y - 10, 0xFF, 0xFF, 0xFF, 0xFF);
                    drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "CONTROLLER PAK", 0xFF, 0xFF, 0xFF, 0xFF);
                    ty += 0xF;
                    drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "SUCCESSFULLY REPAIRED", 0xFF, 0xFF, 0xFF, 0xFF);
                    ty += 0x19;
                    drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "PRESS ", 0xFF, 0xFF, 0, 0xFF);
                    tx += getMenuTextWidth(&D_80128F28, "PRESS ");
                    drawMenuText(&gDisplayListHead, &D_80128F28, tx, ty, "A ", 0x5A, 0x50, 0xB9, 0xFF);
                    tx += getMenuTextWidth(&D_80128F28, "A ");
                    drawMenuText(&gDisplayListHead, &D_80128F28, tx, ty, "TO CONTINUE ", 0xFF, 0xFF, 0, 0xFF);
                    ty += 0xF;
                    if (aiPlacementTextBuffers[arg2].pressed & 0x8000) {
                        D_800D3E1C = 0;
                        playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 3);
                        name->cursor = 0;
                        name->node = releaseMenuTextBlocks(name->node);
                        name->mode = 0xF6;
                        name->color = 0xFF;
                        controllerDeviceState[8].flags = 8;
                        controllerInputPreviousState[0] = controllerInputState[0];
                        if (name->state == 0xFF) {
                            controllerInputState[0] = 7;
                        }
                        if (name->state == 0xFE) {
                            controllerInputState[0] = 5;
                        }
                        if (name->state == 0xFB) {
                            controllerInputState[0] = 6;
                        }
                        if (name->state == 0xFA) {
                            controllerInputState[0] = 4;
                        }
                        name->state = 0xF8;
                    }
                }
                if (name->mode == 0xF0) {
                    s32 ty;
                    s32 tx;

                    ty = y;
                    tx = x;
                    drawTiledTextureImage(&gDisplayListHead, D_80129028, 0, x - 10, y - 10, 0xFF, 0xFF, 0xFF, 0xFF);
                    drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "NO CONTROLLER PAK", 0xFF, 0xFF, 0xFF, 0xFF);
                    ty += 0xF;
                    drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "PLEASE INSERT CONTROLLER", 0xFF, 0xFF, 0xFF, 0xFF);
                    ty += 0xF;
                    drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "PAK AND TRY AGAIN", 0xFF, 0xFF, 0xFF, 0xFF);
                    ty += 0x19;
                    drawMenuText(&gDisplayListHead, &D_80128F28, x, ty, "PRESS ", 0xFF, 0xFF, 0, 0xFF);
                    tx += getMenuTextWidth(&D_80128F28, "PRESS ");
                    drawMenuText(&gDisplayListHead, &D_80128F28, tx, ty, "A ", 0x5A, 0x50, 0xB9, 0xFF);
                    tx += getMenuTextWidth(&D_80128F28, "A ");
                    drawMenuText(&gDisplayListHead, &D_80128F28, tx, ty, "TO CONTINUE ", 0xFF, 0xFF, 0, 0xFF);
                    if (aiPlacementTextBuffers[arg2].pressed & 0x8000) {
                        D_800D3E20 = 0;
                        playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 3);
                        name->cursor = 0;
                        name->node = releaseMenuTextBlocks(name->node);
                        name->mode = 0xF6;
                        name->color = 0xFF;
                        controllerDeviceState[8].flags = 8;
                        controllerInputPreviousState[0] = controllerInputState[0];
                        if (name->state == 0xFF) {
                            controllerInputState[0] = 7;
                        }
                        if (name->state == 0xFE) {
                            controllerInputState[0] = 5;
                        }
                        if (name->state == 0xFB) {
                            controllerInputState[0] = 6;
                        }
                        if (name->state == 0xFA) {
                            controllerInputState[0] = 4;
                        }
                        name->state = 0xF8;
                    }
                }
            }
        } else if (D_800D3DD4 == 0) {
            if (name->color == 0xFF || (arg2 == 0 && name->color != 0)) {
                if (aiPlacementTextBuffers[arg2].pressed & 0x8000) {
                    if (&D_800D5D48 == items || &D_800D5850 == items) {
                        name->active = 0;
                    }
                    name->color = arg2;
                    playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 4);
                    if ((name->node->kind & 0xF) == 0xE) {
                        name->node->kind &= ~((1 << name->color) << 4);
                    } else {
                        name->node->kind = ((1 << name->color) << 4) | (name->node->kind & 0xF);
                    }
                }
                if ((aiPlacementTextBuffers[arg2].pressed & 0x4000) && arg2 == 0) {
                    if (D_800D3D94) {
                        playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 3);
                        return;
                    }
                    if ((&D_800D5D48 == items || &D_800D5850 == items) && name->active) {
                        name->active = 0;
                        name->color = arg2;
                        name->mode = 0;
                        if ((name->node->kind & 0xF) == 0xE) {
                            name->node->kind &= ~((1 << name->color) << 4);
                        } else {
                            name->node->kind = ((1 << name->color) << 4) | (name->node->kind & 0xF);
                        }
                        return;
                    }
                    resetMenuTextOnSelection(state);
                    playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 5);
                    if (name->state == 0xF9) {
                        return;
                    }
                    name->node = releaseMenuTextBlocks(name->node);
                    if (name->state == 0xFF || name->state == 0xFE || name->state == 0xFB || name->state == 0xFA) {
                        name->mode = 0xF6;
                        name->state = 0xF8;
                    }
                    if (name->state == 0xFC) {
                        name->mode = 0xFE;
                        name->state = 0xFC;
                    }
                    if (&D_800D5D48 == items) {
                        D_800D5B30 = name->node;
                        D_800D5B94 = name->node;
                        D_800D5BF8 = name->node;
                        resetNameEntryInputState();
                    }
                }
                if (arg2 == 0 && name->color != 0) {
                    if (aiPlacementTextBuffers[arg2].pressed & 0x800) {
                        if (D_800D3D94) {
                            playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 3);
                            return;
                        }
                        controllerInputState[arg2] = selectNextMenuEntry(state, controllerInputState[arg2], &controllerInputPreviousState[arg2]);
                    }
                    if (aiPlacementTextBuffers[arg2].pressed & 0x400) {
                        if (D_800D3D94) {
                            playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 3);
                            return;
                        }
                        if (&D_800D5850 == items) {
                            controllerInputState[arg2] = updateMenuEntrySelection(state, controllerInputState[arg2], &controllerInputPreviousState[arg2]);
                            return;
                        }
                        if (controllerInputState[arg2] == 3) {
                            controllerInputState[arg2] = 7;
                            return;
                        }
                        controllerInputState[arg2] = updateMenuEntrySelection(state, controllerInputState[arg2], &controllerInputPreviousState[arg2]);
                    }
                }
            } else if (name->color == arg2 || arg2 == 0) {
                if (name->mode == 0) {
                    MenuNode *cur;

                    cur = name->node;
                    if ((pad->pressed & 0x4000) && name->color == 0) {
                        name->node->kind = ((((name->node->kind >> 4) & 0xF) & ~((1 << name->color) & 0xF)) << 4) | (name->node->kind & 0xF);
                        if (name->state == 0xFF || name->state == 0xFE || name->state == 0xFB || name->state == 0xFA) {
                            name->node = releaseMenuTextBlocks(name->node);
                            name->mode = 0xF6;
                            name->color = 0xFF;
                            controllerDeviceState[8].flags = 8;
                            controllerInputPreviousState[0] = controllerInputState[0];
                            if (name->state == 0xFF) {
                                controllerInputState[0] = 7;
                            }
                            if (name->state == 0xFE) {
                                controllerInputState[0] = 5;
                            }
                            if (name->state == 0xFB) {
                                controllerInputState[0] = 6;
                            }
                            if (name->state == 0xFA) {
                                controllerInputState[0] = 4;
                            }
                            name->state = 0xF8;
                            return;
                        }
                        if (name->state == 0xFC) {
                            name->mode = 0;
                            name->state = 0xFC;
                            name->color = 0xFF;
                            return;
                        }
                        if (name->state == 0xF9) {
                            name->active = 0;
                            name->color = 0xFF;
                            name->mode = 0;
                            return;
                        }
                        if (name->active == 0) {
                            if (D_800D3D94) {
                                playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 3);
                                return;
                            }
                            resetMenuTextOnSelection(state);
                            playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 5);
                            if (&D_800D5D48 == items) {
                                D_800D5B30 = name->node;
                                D_800D5B94 = name->node;
                                D_800D5BF8 = name->node;
                                resetNameEntryInputState();
                            }
                            name->node = releaseMenuTextBlocks(name->node);
                            name->active = 0;
                            return;
                        }
                        name->active = 0;
                        name->color = 0xFF;
                        name->mode = 0;
                        return;
                    }
                    if ((pad->pressed & 0x400) || (pad->pressed & 0x100)) {
                        MenuNode *fwd;

                        fwd = name->node;
                        if ((fwd->kind & 0xF) != 0xE) {
                            fwd->kind = ((((fwd->kind >> 4) & 0xF) & ~(1 << name->color)) << 4) | (fwd->kind & 0xF);
                        }
                        do {
                            if ((fwd->next->kind & 0xF) == 0xE || (fwd->next->kind & 0xF) == 0xF || (fwd->next->kind & 0xF) == 4 || (fwd->next->kind & 0xF) == 9) {
                                name->node = fwd->next;
                                break;
                            }
                            if (fwd->next->save != 0) {
                                if ((fwd->next->save->kind & 0xF) == 0xC) {
                                    if (((fwd->next->save->kind >> 4) & 0xF) == name->color) {
                                        name->node = fwd->next;
                                        break;
                                    }
                                } else if (((fwd->next->kind >> 4) & 0xF) == 0) {
                                    name->node = fwd->next;
                                    if ((name->node->kind & 0xF) != 0xE) {
                                        name->node->kind = ((1 << name->color) << 4) | (name->node->kind & 0xF);
                                    }
                                    break;
                                }
                            } else if (((fwd->next->kind >> 4) & 0xF) == 0) {
                                name->node = fwd->next;
                                if ((fwd->kind & 0xF) != 0xE) {
                                    name->node->kind = ((1 << name->color) << 4) | (name->node->kind & 0xF);
                                }
                                break;
                            }
                            fwd = fwd->next;
                        } while (name->node != fwd);
                        playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 1);
                        return;
                    }
                    if ((pad->pressed & 0x200) || (pad->pressed & 0x800)) {
                        MenuNode *back;

                        back = name->node;
                        if ((back->kind & 0xF) != 0xE) {
                            back->kind = ((((back->kind >> 4) & 0xF) & ~(1 << name->color)) << 4) | (back->kind & 0xF);
                        }
                        do {
                            if ((back->prev->kind & 0xF) == 0xE || (back->prev->kind & 0xF) == 0xF || (back->prev->kind & 0xF) == 4 || (back->prev->kind & 0xF) == 9) {
                                name->node = back->prev;
                                break;
                            }
                            if (back->prev->save != 0) {
                                if ((back->prev->save->kind & 0xF) == 0xC) {
                                    if (((back->prev->save->kind >> 4) & 0xF) == name->color) {
                                        name->node = back->prev;
                                        break;
                                    }
                                } else if (((back->prev->kind >> 4) & 0xF) == 0) {
                                    name->node = back->prev;
                                    if ((name->node->kind & 0xF) != 0xE) {
                                        name->node->kind = ((1 << name->color) << 4) | (name->node->kind & 0xF);
                                    }
                                    break;
                                }
                            } else if (((back->prev->kind >> 4) & 0xF) == 0) {
                                name->node = back->prev;
                                if ((back->kind & 0xF) != 0xE) {
                                    name->node->kind = ((1 << name->color) << 4) | (name->node->kind & 0xF);
                                }
                                break;
                            }
                            back = back->prev;
                        } while (name->node != back);
                        playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 1);
                        return;
                    }
                    if (pad->pressed & 0x8000) {
                        s32 j;
                        s32 pad1;
                        s32 pad2;

                        if (name->node->kind == 4) {
                            return;
                        }
                        if (&D_800D5D48 == items || &D_800D5850 == items) {
                            name->active = 1;
                        }
                        switch (name->state) {
                        case 0xF9:
                            if (cur->id != 0xFF) {
                                if (wonderBackdropState->keep == 1) {
                                    wonderBackdropState->last = cur->id;
                                    updateWonderBackdropDisplay(wonderBackdropState);
                                } else {
                                    wonderBackdropState->last = cur->id;
                                    updateWonderBackdropDisplay(wonderBackdropState);
                                }
                                D_800D3D88 = 1;
                                return;
                            }
                            break;
                        case 0xFF:
                            if (name->node->save != 0) {
                                name->mode = 0xFB;
                                return;
                            } else {
                                return;
                            }
                        case 0xFB:
                            if ((cur->kind & 0xF) == 0xC) {
                                MenuPakFile file;
                                u8 base;
                                s32 status;
                                s32 m;
                                s32 number;
                                u8 *buf;

                                base = 0x1A;
                                m = 0;
                                bzero(file.ext, 4);
                                bzero(file.name, 0x10);
                                file.size = 0x80;
                                file.game = 0x4E524945;
                                file.company = 0x3031;
                                sprintf(file.name, "%c%c%c%c%c%c%c%c%c", 0x27, 0x1E, 0x30, 0x2D, 0x1E, 0x2D, 0x2B, 0x22, 0x2C);
                                file.ext[0] = base;
                                buf = allocateScrollerAssetBuffer(0x80);
                                status = runControllerIoRequest(&D_8010DE40, name->color);
                                if ((status >> 4) & 0xF) {
                                    name->mode = 0xFA;
                                    freeHeapBlock(buf);
                                    return;
                                }
                                D_800D3DD0 = name->node->save->lines;
                                loadWonderViewerBackdropAssets(name->node->save, wonderBackdropState, name->node->save->lines);
                                name->node->save->lines = 0;
                                for (m = 0; m < 0x10; m++) {
                                    file.ext[0] = base + m;
                                    status = sendControllerCommandAndWait(&D_8010DE40, &file, name->color);
                                    if (((status >> 4) & 0xF) == 0) {
                                        number = status;
                                        status = submitNameEntryCommand(&D_8010DE40, number, 0x20, 0, buf, name->color);
                                        if ((status >> 4) & 0xF) {
                                            name->mode = 0xFA;
                                            freeHeapBlock(buf);
                                            return;
                                        }
                                        if (recordEntryMatchesValues(buf, name->node->save->id, name->node->save->slot)) {
                                            status = initializeAudioTask(&D_8010DE40, &file, name->color);
                                            if ((status >> 4) & 0xF) {
                                                name->mode = 0xFA;
                                                freeHeapBlock(buf);
                                                return;
                                            }
                                            status = initializeGraphicsTask(&D_8010DE40, &file, name->color);
                                            if ((status >> 4) & 0xF) {
                                                name->mode = 0xFA;
                                                freeHeapBlock(buf);
                                                return;
                                            }
                                            number = status;
                                            bzero(buf, 0x80);
                                            preserveRecordArgumentHome(name->node->save);
                                            writeSaveRecord(name->node->save, buf, 0);
                                            status = sendMessageAndWait(&D_8010DE40, number, 0x80, 0, buf, name->color);
                                            if ((status >> 4) & 0xF) {
                                                name->mode = 0xFA;
                                                freeHeapBlock(buf);
                                                return;
                                            }
                                            updatePlayerRank();
                                            updateWonderBackdropDisplay(wonderBackdropState);
                                            break;
                                        }
                                    }
                                }
                                name->mode = 0xF2;
                                freeHeapBlock(buf);
                                return;
                            }
                            break;
                        case 0xFE:
                            switch (cur->kind & 0xF) {
                            case 0xD: {
                                    MenuPakFile file;
                                    u8 base;
                                    s32 status;
                                    s32 m;
                                    s32 done;

                                    base = 0x1A;
                                    m = 0;
                                    done = 0;
                                    bzero(file.ext, 4);
                                    bzero(file.name, 0x10);
                                    file.size = 0x80;
                                    file.game = 0x4E524945;
                                    file.company = 0x3031;
                                    sprintf(file.name, "%c%c%c%c%c%c%c%c%c", 0x27, 0x1E, 0x30, 0x2D, 0x1E, 0x2D, 0x2B, 0x22, 0x2C);
                                    file.ext[0] = base;
                                    if ((runControllerIoRequest(&D_8010DE40, name->color) & 0xF) == 0xF) {
                                        name->mode = 0xFA;
                                        return;
                                    }
                                    if ((submitControllerPakCommand(&D_8010DE40, name->color) & 0xFF) >= 0x10 || initializeControllerTask(&D_8010DE40, 0, name->color) < 0x100) {
                                        name->mode = 0xEF;
                                        return;
                                    }
                                    for (m = 0, done = 0; m < 0x10; m++) {
                                        file.ext[0] = base + m;
                                        status = sendControllerCommandAndWait(&D_8010DE40, &file, name->color);
                                        if (((status >> 4) & 0xF) == 0) {
                                        } else {
                                            if (((status >> 4) & 0xF) == 5) {
                                                status = initializeGraphicsTask(&D_8010DE40, &file, name->color);
                                                if ((status >> 4) & 0xF) {
                                                    if (((status >> 4) & 0xF) == 7) {
                                                        name->mode = 0xEF;
                                                        return;
                                                    }
                                                    if (((status >> 4) & 0xF) == 8) {
                                                        name->mode = 0xEF;
                                                        return;
                                                    }
                                                    name->mode = 0xFA;
                                                    return;
                                                }
                                                if (((status >> 4) & 0xF) == 0) {
                                                    for (j = 0; j < 0x20; j++) {
                                                        if (recordEntryMatchesValues(wonderBackdropState->saves[j], name->node->id, name->node->slot)) {
                                                            status = sendMessageAndWait(&D_8010DE40, status, 0x80, 0, wonderBackdropState->saves[j], name->color);
                                                            if ((status >> 4) & 0xF) {
                                                                initializeAudioTask(&D_8010DE40, &file, name->color);
                                                                name->mode = 0xFA;
                                                                return;
                                                            }
                                                            status = sendControllerCommandAndWait(&D_8010DE40, &file, name->color);
                                                            if (((status >> 4) & 0xF) == 0) {
                                                                done = 1;
                                                                clearPlayerNameEntryFlag(wonderBackdropState, j);
                                                                bzero(wonderBackdropState->saves[j], 0x78);
                                                                updateWonderBackdropDisplay(wonderBackdropState);
                                                                name->node->save->kind = 0xC;
                                                                name->node->kind = (name->color << 4) | 0xC;
                                                                break;
                                                            }
                                                            initializeAudioTask(&D_8010DE40, &file, name->color);
                                                            name->mode = 0xFA;
                                                            return;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (done == 1) {
                                            name->mode = 0xF4;
                                            break;
                                        }
                                    }
                                    if (done == 0) {
                                        name->color = 0xFF;
                                        name->mode = 0xFA;
                                        playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 3);
                                    }
                                    break;
                                }
                            case 0xC: {
                                    MenuPakFile file;
                                    u8 base;
                                    s32 status;
                                    s32 m;
                                    s32 done;
                                    s32 number;
                                    u8 *buf;

                                    base = 0x1A;
                                    m = 0;
                                    done = 0;
                                    bzero(file.ext, 4);
                                    bzero(file.name, 0x10);
                                    file.size = 0x80;
                                    file.game = 0x4E524945;
                                    file.company = 0x3031;
                                    sprintf(file.name, "%c%c%c%c%c%c%c%c%c", 0x27, 0x1E, 0x30, 0x2D, 0x1E, 0x2D, 0x2B, 0x22, 0x2C);
                                    file.ext[0] = base;
                                    if ((runControllerIoRequest(&D_8010DE40, name->color) & 0xF) == 0xF) {
                                        name->mode = 0xFA;
                                        return;
                                    }
                                    if (countSetBits(wonderBackdropState) >= 0x10) {
                                        name->mode = 0xF3;
                                        return;
                                    }
                                    buf = allocateScrollerAssetBuffer(0x80);
                                    for (m = 0, done = 0; m < 0x10; m++) {
                                        file.ext[0] = base + m;
                                        status = sendControllerCommandAndWait(&D_8010DE40, &file, name->color);
                                        if (((status >> 4) & 0xF) == 0) {
                                            number = status;
                                            status = submitNameEntryCommand(&D_8010DE40, number, 0x20, 0, buf, name->color);
                                            if ((status >> 4) & 0xF) {
                                                name->mode = 0xFA;
                                                freeHeapBlock(buf);
                                                return;
                                            }
                                            if (recordEntryMatchesValues(buf, name->node->save->id, name->node->save->slot)) {
                                                status = initializeAudioTask(&D_8010DE40, &file, name->color);
                                                if ((status >> 4) & 0xF) {
                                                    name->mode = 0xFA;
                                                    freeHeapBlock(buf);
                                                    return;
                                                }
                                                name->node->kind = (name->node->kind & 0xF0) | 0xD;
                                                writeSaveRecord(name->node->save, wonderBackdropState->saves, findFirstClearBit(wonderBackdropState) * 0x78);
                                                setNameCharacterFlag(wonderBackdropState, findFirstClearBit(wonderBackdropState));
                                                updateWonderBackdropDisplay(wonderBackdropState);
                                                done = 1;
                                            } else if (((status >> 4) & 0xF) == 5) {
                                                name->mode = 0xFA;
                                                freeHeapBlock(buf);
                                                return;
                                            }
                                            if (done == 1) {
                                                name->mode = 0xEE;
                                                freeHeapBlock(buf);
                                                break;
                                            }
                                        }
                                    }
                                    if (done == 0) {
                                        name->color = 0xFF;
                                        name->mode = 0xFA;
                                        playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 3);
                                        freeHeapBlock(buf);
                                    }
                                    break;
                                }
                            }
                            break;
                        case 0xFD:
                            switch (cur->kind & 0xF) {
                            case 0xF:
                                if (D_800D3DD4) {
                                    return;
                                }
                                name->key = 0;
                                name->cursor = 0;
                                if (&D_800D5850 == items && countSetBits(wonderBackdropState) >= 0x10) {
                                    name->mode = 0xF3;
                                    return;
                                }
                                if (&D_800D5D48 == items && countSetBits(wonderBackdropState) >= 0xE) {
                                    name->mode = 0xF3;
                                    D_800D3DD4 = 1;
                                    return;
                                }
                                name->node = createWonderSceneObject(name->node, name->color);
                                name->mode = 1;
                                name->cursor = 0;
                                if (&D_800D5850 == items) {
                                    playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 2);
                                    items[4].flags = 8;
                                    items[5].flags = 8;
                                    items[controllerInputState[0]].a = 0xA0;
                                    items[controllerInputState[0]].r = 0xFF;
                                    items[controllerInputState[0]].g = 0xFF;
                                    items[controllerInputState[0]].b = 0xFF;
                                    controllerInputPreviousState[0] = controllerInputState[0];
                                    controllerInputState[0] = 3;
                                }
                                if (&D_800D5D48 == items) {
                                    playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 2);
                                    items[7].flags = 8;
                                    items[8].flags = 8;
                                    items[controllerInputState[0]].a = 0xA0;
                                    items[controllerInputState[0]].r = 0xFF;
                                    items[controllerInputState[0]].g = 0xFF;
                                    items[controllerInputState[0]].b = 0xFF;
                                    controllerInputPreviousState[0] = controllerInputState[0];
                                    controllerInputState[0] = 3;
                                }
                                D_800D3D94 |= 1 << name->color;
                                return;
                            case 0xE:
                                name->mode = 0;
                                cur->kind = ((1 << arg2) << 4) | cur->kind;
                                if (D_800D3D94 == 0 && name->color == 0) {
                                    if (&D_800D5850 == items) {
                                        items[controllerInputState[arg2]].a = 0xA0;
                                        items[controllerInputState[arg2]].r = 0xA0;
                                        items[controllerInputState[arg2]].g = 0xA0;
                                        items[controllerInputState[arg2]].b = 0xA0;
                                        playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 2);
                                        controllerInputPreviousState[0] = controllerInputState[0];
                                        controllerInputState[0] = 4;
                                    }
                                    if (&D_800D5D48 == items) {
                                        items[controllerInputState[arg2]].a = 0xA0;
                                        items[controllerInputState[arg2]].r = 0xA0;
                                        items[controllerInputState[arg2]].g = 0xA0;
                                        items[controllerInputState[arg2]].b = 0xA0;
                                        playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 2);
                                        controllerInputPreviousState[0] = controllerInputState[0];
                                        controllerInputState[0] = 7;
                                    }
                                }
                                name->color = 0xFF;
                                break;
                            case 0xD:
                                name->mode = 0;
                                name->cursor = 0;
                                items[controllerInputState[arg2]].a = 0xA0;
                                items[controllerInputState[arg2]].r = 0xA0;
                                items[controllerInputState[arg2]].g = 0xA0;
                                items[controllerInputState[arg2]].b = 0xA0;
                                cur->kind = ((1 << arg2) << 4) | (cur->kind & 0xF);
                                if (D_800D3D94 == 0 && name->color == 0) {
                                    if (&D_800D5850 == items) {
                                        items[controllerInputState[arg2]].a = 0xA0;
                                        items[controllerInputState[arg2]].r = 0xA0;
                                        items[controllerInputState[arg2]].g = 0xA0;
                                        items[controllerInputState[arg2]].b = 0xA0;
                                        playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 2);
                                        controllerInputPreviousState[0] = controllerInputState[0];
                                        controllerInputState[0] = 4;
                                    }
                                    if (&D_800D5D48 == items) {
                                        items[controllerInputState[arg2]].a = 0xA0;
                                        items[controllerInputState[arg2]].r = 0xA0;
                                        items[controllerInputState[arg2]].g = 0xA0;
                                        items[controllerInputState[arg2]].b = 0xA0;
                                        playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 2);
                                        controllerInputPreviousState[0] = controllerInputState[0];
                                        controllerInputState[0] = 7;
                                    }
                                }
                                name->color = 0xFF;
                                break;
                            default:
                                name->mode = 0;
                                cur->kind = ((1 << arg2) << 4) | (cur->kind & 0xF);
                                if (D_800D3D94 == 0 && name->color == 0) {
                                    if (&D_800D5850 == items) {
                                        items[controllerInputState[arg2]].a = 0xA0;
                                        items[controllerInputState[arg2]].r = 0xA0;
                                        items[controllerInputState[arg2]].g = 0xA0;
                                        items[controllerInputState[arg2]].b = 0xA0;
                                        playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 2);
                                        controllerInputPreviousState[0] = controllerInputState[0];
                                        controllerInputState[0] = 4;
                                    }
                                    if (&D_800D5D48 == items) {
                                        items[controllerInputState[arg2]].a = 0xA0;
                                        items[controllerInputState[arg2]].r = 0xA0;
                                        items[controllerInputState[arg2]].g = 0xA0;
                                        items[controllerInputState[arg2]].b = 0xA0;
                                        playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 2);
                                        controllerInputPreviousState[0] = controllerInputState[0];
                                        controllerInputState[0] = 7;
                                    }
                                }
                                name->color = 0xFF;
                                break;
                            }
                            break;
                        case 0xFC:
                            name->mode = 0;
                            name->color = 0xFF;
                            break;
                        }
                    }
                }
                if (name->mode == 1) {
                    s32 j;
                    s32 tx;
                    s32 ty;
                    s32 pad1;
                    MenuNode *node;
                    u8 guest;

                    node = name->node;
                    if (pad->pressed & 0x100) {
                        playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 1);
                        if (name->cursor == 8) {
                            name->cursor = 7;
                        }
                        if (name->key == 14) {
                            name->key = 0;
                        } else if (name->key == 29) {
                            name->key = 15;
                        } else if (name->key == 44) {
                            name->key = 30;
                        } else {
                            name->key++;
                        }
                        node->name[name->cursor] = D_800D3DA0[name->key];
                    }
                    if (pad->pressed & 0x200) {
                        playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 1);
                        if (name->cursor == 8) {
                            name->cursor = 7;
                        }
                        if (name->key == 0) {
                            name->key = 14;
                        } else if (name->key == 15) {
                            name->key = 29;
                        } else if (name->key == 30) {
                            name->key = 44;
                        } else {
                            name->key--;
                        }
                        node->name[name->cursor] = D_800D3DA0[name->key];
                    }
                    if (pad->pressed & 0x800) {
                        playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 1);
                        if (name->cursor == 8) {
                            name->cursor = 7;
                        }
                        if (name->key - 15 < 0) {
                            name->key += 30;
                        } else {
                            name->key -= 15;
                        }
                        node->name[name->cursor] = D_800D3DA0[name->key];
                    }
                    if (pad->pressed & 0x400) {
                        playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 1);
                        if (name->cursor == 8) {
                            name->cursor = 7;
                        }
                        if (name->key + 15 > 44) {
                            name->key -= 30;
                        } else {
                            name->key += 15;
                        }
                        node->name[name->cursor] = D_800D3DA0[name->key];
                    }
                    if (aiPlacementTextBuffers[name->color].pressed & 0x1000) {
                        name->key = 44;
                        playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 4);
                        if (name->cursor < 8) {
                            node->name[name->cursor] = D_800D3DA0[name->key];
                        }
                    }
                    if (aiPlacementTextBuffers[name->color].pressed & 0x8000) {
                        if (name->key == 43) {
                            if (name->cursor > 0) {
                                playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 3);
                                node->name[name->cursor] = 0;
                                name->cursor--;
                            }
                        } else if (name->key == 44) {
                            guest = 0;
                            if (name->cursor == 0) {
                                playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 3);
                                return;
                            }
                            name->active = 1;
                            node->name[name->cursor] = 0;
                            playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 2);
                            for (j = 0; j < 8; j++) {
                                ((u8 *) node->save)[j] = node->name[j];
                            }
                            name->mode = 0;
                            if (&D_800D5850 == items) {
                                if (node->name[0] == 'H' && node->name[1] == 'A' && node->name[2] == 'L' && node->name[3] == 'U' && node->name[4] == 'C' && node->name[5] == 'I') {
                                    if (chooseRandomPieceVariant(1, 3) == 2) {
                                        playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 1);
                                        playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 4);
                                        playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 2);
                                        eepromOperationState = 4;
                                    }
                                    guest = 1;
                                }
                                if (node->name[0] == '2' && node->name[1] == 'F' && (node->name[2] ^ 0x10) && node->name[3] == 'S' && node->name[4] == 'T' && node->name[5] == '4' && node->name[6] == 'U') {
                                    playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 1);
                                    playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 4);
                                    playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 2);
                                    D_800CFF60 = D_800E03D0;
                                    guest = 1;
                                }
                                if ((node->name[0] ^ 0x3) && node->name[1] == '1' && node->name[2] == 'D' && (node->name[3] ^ 0x1e) && node->name[4] == 'R' && node->name[5] == 'S') {
                                    playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 1);
                                    playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 4);
                                    playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 2);
                                    D_800CF830 = 0;
                                    D_800CF834 = 0;
                                    gWonderViewerAssets = 0;
                                    D_800CF83C = 0;
                                    wonderBackdropState->lines = 0;
                                    wonderBackdropState->score = 0;
                                    updateWonderBackdropDisplay(wonderBackdropState);
                                    updateSaveRecordRanks();
                                    D_8011EEF8 = gWonderViewerAssets;
                                    guest = 1;
                                }
                                if (node->name[0] == '1' && node->name[1] == 'N' && node->name[2] == '1' && (node->name[3] ^ 0x4) && node->name[4] == '5' && (node->name[5] ^ 0xf) && node->name[6] == '4' && node->name[7] == 'M') {
                                    playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 1);
                                    playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 4);
                                    playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 2);
                                    D_800CF830 = 0;
                                    D_800CF834 = 0;
                                    gWonderViewerAssets = 0;
                                    D_800CF83C = 0;
                                    initializeOrRestoreSaveRecord(1);
                                    updateSaveRecordRanks();
                                    D_8011EEF8 = gWonderViewerAssets;
                                    name->node = releaseMenuTextBlocks(name->node);
                                    guest = 1;
                                }
                                D_800E1F50 = 0;
                                if (node->name[0] == 'A' && node->name[1] == 'I' && node->name[2] == '2' && (node->name[3] ^ 0xc) && node->name[4] == 'Z' && (node->name[5] ^ 0x14) && node->name[6] == 'U' && node->name[7] == '?') {
                                    playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 1);
                                    playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 4);
                                    playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 2);
                                    D_800E1F50 = 1;
                                    guest = 1;
                                }
                            }
                            D_800D3D94 &= ~(1 << name->color);
                            if (D_800D3D94 == 0) {
                                playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 2);
                                if (D_800D3D94 == 0) {
                                    if (&D_800D5850 == items) {
                                        items[4].flags = 0x405;
                                        items[5].flags = 0x405;
                                        items[controllerInputState[arg2]].a = 0xA0;
                                        items[controllerInputState[arg2]].r = 0xA0;
                                        items[controllerInputState[arg2]].g = 0xA0;
                                        items[controllerInputState[arg2]].b = 0xA0;
                                        if (guest == 0 && name->color == 0) {
                                            controllerInputPreviousState[0] = controllerInputState[0];
                                            controllerInputState[0] = 4;
                                        }
                                    }
                                    if (&D_800D5D48 == items) {
                                        items[7].flags = 0x405;
                                        items[8].flags = 0x405;
                                        items[controllerInputState[arg2]].a = 0xA0;
                                        items[controllerInputState[arg2]].r = 0xA0;
                                        items[controllerInputState[arg2]].g = 0xA0;
                                        items[controllerInputState[arg2]].b = 0xA0;
                                        if (guest == 0 && name->color == 0) {
                                            controllerInputPreviousState[0] = controllerInputState[0];
                                            controllerInputState[0] = 7;
                                        }
                                    }
                                }
                            }
                            if (guest) {
                                name->node = releaseAllocationBlock(name->node);
                                name->node = &D_800D2D80;
                                return;
                            }
                            updateNameEntry(node, name->color);
                            name->color = 0xFF;
                            return;
                        } else if (node->name[0] != ' ') {
                            if (name->cursor < 8) {
                                playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 4);
                                name->cursor++;
                            }
                            if (name->cursor == 8) {
                                name->cursor = 8;
                                name->key = 44;
                                return;
                            }
                        } else {
                            playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 3);
                        }
                        node->name[name->cursor] = D_800D3DA0[name->key];
                    }
                    if (aiPlacementTextBuffers[name->color].pressed & 0x4000) {
                        if (name->cursor > 0) {
                            playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 3);
                            node->name[name->cursor] = 0;
                            name->cursor--;
                            node->name[name->cursor] = D_800D3DA0[name->key];
                        } else {
                            name->active = 0;
                            D_800D3D94 &= ~(1 << name->color);
                            playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 5);
                            if (D_800D3D94 == 0) {
                                playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 2);
                                if (&D_800D5850 == items) {
                                    items[4].flags = 0x405;
                                    items[5].flags = 0x405;
                                }
                                if (&D_800D5D48 == items) {
                                    items[7].flags = 0x405;
                                    items[8].flags = 0x405;
                                }
                            }
                            name->node = releaseAllocationBlock(name->node);
                            name->node = &D_800D2D80;
                            name->mode = 0;
                        }
                    }
                    for (j = 0, tx = name->x + 5, ty = name->y + 8; j < 9; j++) {
                        if (node->name[j] == 0 || j == 8) {
                            continue;
                        }
                        if (name->cursor == j) {
                            tx = drawGlyphStrip(&gDisplayListHead, &D_80128F28, tx, ty, node->name[j], (s32) (255.0f * arg3), (s32) (255.0f * arg3), (s32) (255.0f * arg3), (s32) (255.0f * arg3));
                        } else {
                            tx = drawGlyphStrip(&gDisplayListHead, &D_80128F28, tx, ty, node->name[j], 0xFF, 0xFF, 0xFF, 0xFF);
                        }
                    }
                }
            }
        }
    } else {
        name->delay++;
    }
}


