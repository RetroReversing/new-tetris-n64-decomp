#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif


typedef struct { u32 w0; u32 w1; } Packet;
typedef struct { u8 name[0xD0]; u8 cpu; u8 padD1[7]; } Player;
typedef struct { u8 pad0[9]; u8 x9; u8 xA; } Pak;
typedef struct {
    u8 mode;
    u8 won[4];
    u8 count;
    s32 time[4];
    s32 lines[4];
    s32 pad28[4];
    s32 rounds;
    Pak *pak[4];
} Game;
typedef struct { u32 size; u32 game; u16 company; u8 ext[4]; u8 name[16]; } Note;
typedef struct { s32 a[8]; } Sprite;
typedef struct { s32 pad[3]; void *c; } Entry;
#define Gfx Packet

s32 runControllerIoRequest(u8 *, s32); /* matched callee */
s32 submitNameEntryCommand(u8 *, s32, s32, s32, void *, u8); /* matched callee */
s32 sendMessageAndWait(u8 *, s32, s32, s32, void *, u8); /* matched callee */
s32 sendControllerCommandAndWait(u8 *, void *, u8); /* matched callee */
void initializeHallOfFameAnimation(s8); /* matched callee */
s32 updatePlayerRank(void); /* matched callee */
void waitForAssetTransfers(void); /* matched callee */
void initializeWonderSceneAssets(void); /* matched callee */
void releaseWonderViewerMenuAssets(void); /* matched callee */
void beginDisplayListBatch(Gfx **); /* matched callee */
void finishDisplayListBatch(Gfx **); /* matched callee */
s32 getMenuTextWidth(s32 *, void *); /* matched callee */
u8 getWonderRankFromRate(void *); /* matched callee */
void * findPlayerRecordEntry(void *, void *); /* matched callee */
s32 recordEntryMatchesValues(void *, u8, u8); /* matched callee */
void preserveRecordArgumentHome(void *); /* matched callee */
void * allocateScrollerAssetBuffer(s32); /* matched callee */
void freeHeapBlock(void *); /* matched callee */
M2C_UNK bzero(void *, M2C_UNK);                     /* extern */
M2C_UNK deinitializeGame();                            /* extern */
M2C_UNK drawTiledTextureImage(Gfx **, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK drawFormattedTimeRightAligned(s32, s32 *, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK drawMenuText(Gfx **, s32 *, s32, s32, void *, s32, s32, s32, s32); /* extern */
M2C_UNK writeSaveRecord(void *, void *, M2C_UNK);        /* extern */
M2C_UNK initializeMenuScene(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK updateLoadingScene();                            /* extern */
M2C_UNK sprintf(); /* extern */
extern s8 D_800CF830;
extern s8 gWonderViewerAssets;
extern s8 gWonderViewerConfig;
extern s8 wonderSceneReady;
extern s32 D_800D0140;
extern s32 D_800D0144;
extern u8 D_800D0148;
extern s32 D_800D014C;
extern s32 D_800D0150;
extern u8 D_800D0154;
extern u8 D_800D0158;
extern M2C_UNK D_800D2D98;
extern s8 eepromOperationState;
extern M2C_UNK D_800D5808;
extern M2C_UNK D_800D5850;
extern M2C_UNK D_800D5CE8;
extern M2C_UNK D_800D5D48;
extern u8 D_800DD174;
extern M2C_UNK D_800DD19C;
extern u8 D_800DD1C4;
extern u8 D_800DD1CC;
extern u8 D_800DD1D4;
extern u8 D_800DD1D8;
extern u8 D_800DD1DC;
extern u8 D_800DD1EC;
extern u8 D_800DD1F4;
extern u8 D_800DD1FC;
extern u8 D_800DD200;
extern u8 D_800DD204;
extern M2C_UNK D_800DD210;
extern M2C_UNK D_800DD214;
extern M2C_UNK D_800DD218;
extern M2C_UNK D_800DD22C;
extern M2C_UNK D_800DD244;
extern M2C_UNK D_800DD254;
extern u8 D_800DD0A0[], D_800DD0B4[], D_800DD0B8[], D_800DD0DC[];
extern u8 D_800DD104[], D_800DD10C[], D_800DD114[], D_800DD118[], D_800DD11C[];
extern u8 D_800DD124[], D_800DD12C[], D_800DD134[], D_800DD138[], D_800DD13C[];
extern u8 D_800DD144[], D_800DD148[], D_800DD14C[];
extern Gfx *gDisplayListHead;
extern u8 D_8010DE40;
extern s8 D_801109F0;
extern u8 gWonderImageBuffer;
extern s8 D_8011EEF8;
extern M2C_UNK aiPlacementTextBuffers;
typedef struct { s32 held; s32 pad[45]; } PadRow;
extern PadRow D_8011EF54[];
extern s32 D_8011F240;
extern u8 D_8011F254;
extern s32 D_8011F258;
extern s32 D_80128F28;
extern s32 D_80128FA0;
extern Sprite *D_801291F4;

#define SYNC(p) { Gfx *_g = (Gfx *)(p); _g->w0 = 0xE7000000; _g->w1 = 0; }
/**
 * Updates the Wonder record display, handles controller pak save prompts, and transitions to the next
 * scene when the display sequence ends.
 */
void func_80055744(void) {
    Game *g = (Game *)(&gWonderImageBuffer + 0xE49C);
    Player *players = (Player *)(&gWonderImageBuffer + 0xE13C);
    Entry *recordEntry;
    u8 textBuffer[0x3C];
    s32 rowY;
    s32 unused;
    s32 playerIndex;

    if (D_800D0144 != 0 && D_800D0140 != 0) {
        waitForAssetTransfers();
        deinitializeGame();
        D_800D014C = 0;
        if (g->count >= 2 && players[1].cpu == 0) {
            initializeMenuScene(&D_800D5D48, &D_800D5CE8);
        } else {
            initializeMenuScene(&D_800D5850, &D_800D5808);
        }
        wonderSceneReady = 4;
        gWonderViewerConfig = 1;
        D_800D0140 = 0;
        D_800D0154 = 0;
        return;
    }
    if (D_800D0140 != 0 && D_800D0144 == 0) {
        waitForAssetTransfers();
        initializeWonderSceneAssets();
        D_800D0140 = 0;
        D_800D0150 = 0;
        D_800D0154 = 0;
        return;
    }
    if (D_800D0150 < 0x78 && (M2C_FIELD(&aiPlacementTextBuffers, s32 *, 0x24) & 0x8000)) {
        if (D_800D0150 < 0x1E) {
            D_800D0150 = 0x1E;
        } else if (D_800D0150 < 0x3C) {
            D_800D0150 = 0x3C;
        } else if (D_800D0150 < 0x5A) {
            D_800D0150 = 0x5A;
        } else if (D_800D0150 < 0x78) {
            D_800D0150 = 0x78;
        }
    }
    if (D_8011F254 == 0) {
        D_800D014C++;
    }
    if (D_800D014C >= 0xBB8 || ((M2C_FIELD(&aiPlacementTextBuffers, s32 *, 0x24) & 0x8000) && D_800D0150 > 0x78)) {
        D_800D014C = 0xBB8;
        if (D_800D0158-- == 0) {
            D_800D0158 = 2;
            releaseWonderViewerMenuAssets();
            if (g->mode != 0 && updatePlayerRank() != 0) {
                D_8011EEF8 = gWonderViewerAssets;
                if (g->count >= 2 && players[1].cpu == 0) {
                    D_801109F0 = 6;
                } else {
                    D_801109F0 = 5;
                }
                waitForAssetTransfers();
                eepromOperationState = 0;
                wonderSceneReady = 7;
                initializeHallOfFameAnimation(D_800CF830);
                return;
            }
            if (g->count >= 2 && players[1].cpu == 0) {
                initializeMenuScene(&D_800D5D48, &D_800D5CE8);
            } else {
                initializeMenuScene(&D_800D5850, &D_800D5808);
            }
            wonderSceneReady = 4;
            gWonderViewerConfig = 1;
            return;
        }
        beginDisplayListBatch(&gDisplayListHead);
        drawTiledTextureImage(&gDisplayListHead, D_801291F4->a[0], D_801291F4->a[1], D_801291F4->a[2], D_801291F4->a[3], D_801291F4->a[4], D_801291F4->a[5], D_801291F4->a[6], D_801291F4->a[7]);
        finishDisplayListBatch(&gDisplayListHead);
        return;
    }
    updateLoadingScene();
    if (D_8011F254 != 0) {
        s32 tx = 0x3C;
        s32 ty = 0x32;
        s32 tz = 0x32;
        u32 err;

        beginDisplayListBatch(&gDisplayListHead);
        if (D_8011F254 & (1 << D_800D0154)) {
            Note note;
            u8 c = 0x1A;
            s32 j = 0;
            s32 k = 0;
            s32 file;
            u8 full;
            void *mem;

            switch (D_800D0148) {
            case 0:
                err = runControllerIoRequest(&D_8010DE40, D_800D0154);
                if ((err >> 4) & 0xF) {
                    D_800D0148 = 1;
                    return;
                }
                bzero(note.ext, 4);
                bzero(note.name, 0x10);
                note.size = 0x80;
                note.game = 0x4E524945;
                note.company = 0x3031;
                sprintf(note.name, &D_800DD0A0, 0x27, 0x1E, 0x30, 0x2D, 0x1E, 0x2D, 0x2B, 0x22, 0x2C);
                note.ext[0] = c;
                mem = allocateScrollerAssetBuffer(0x80);
                full = 0;
                for (j = 0, k = 0; j < 16; j++) {
                    note.ext[0] = c + j;
                    err = sendControllerCommandAndWait(&D_8010DE40, &note, D_800D0154);
                    if (((err >> 4) & 0xF) == 0) {
                        file = err;
                        err = submitNameEntryCommand(&D_8010DE40, file, 0x20, 0, mem, D_800D0154);
                        if (recordEntryMatchesValues(mem, g->pak[D_800D0154]->x9, g->pak[D_800D0154]->xA)) {
                            bzero(mem, 0x80);
                            preserveRecordArgumentHome(g->pak[D_800D0154]);
                            writeSaveRecord(g->pak[D_800D0154], mem, 0);
                            err = sendMessageAndWait(&D_8010DE40, file, 0x80, 0, mem, D_800D0154);
                            if ((err >> 4) & 0xF) {
                                D_800D0148 = 2;
                                freeHeapBlock(mem);
                                return;
                            }
                            full = 0;
                            break;
                        }
                    } else if (((err >> 4) & 0xF) == 5) {
                        full = 1;
                    }
                }
                if (full) {
                    D_800D0148 = 3;
                    freeHeapBlock(mem);
                    return;
                }
                freeHeapBlock(mem);
                D_8011F254 = ~(1 << D_800D0154) & D_8011F254;
                break;
            case 1:
                tx = 0x3C;
                ty = 0x32;
                drawTiledTextureImage(&gDisplayListHead, D_8011F258, 0, 0x32, 0x28, 0xFF, 0xFF, 0xFF, 0xFF);
                sprintf(textBuffer, D_800DD0B4, players[D_800D0154].name);
                drawMenuText(&gDisplayListHead, &D_80128FA0, tx, ty, textBuffer, 0xFF, 0xFF, 0xFF, 0xFF);
                ty += 0xF;
                drawMenuText(&gDisplayListHead, &D_80128FA0, tx, ty, D_800DD0B8, 0xFF, 0xFF, 0xFF, 0xFF);
                ty += 0xF;
                sprintf(textBuffer, D_800DD0DC, D_800D0154 + 1);
                drawMenuText(&gDisplayListHead, &D_80128FA0, tx, ty, textBuffer, 0xFF, 0xFF, 0xFF, 0xFF);
                ty += 0x14;
                drawMenuText(&gDisplayListHead, &D_80128F28, tx, ty, D_800DD104, 0xFF, 0xFF, 0, 0xFF);
                tx += getMenuTextWidth(&D_80128F28, D_800DD10C);
                drawMenuText(&gDisplayListHead, &D_80128F28, tx, ty, D_800DD114, 0x5A, 0x50, 0xB9, 0xFF);
                tx += getMenuTextWidth(&D_80128F28, D_800DD118);
                drawMenuText(&gDisplayListHead, &D_80128F28, tx, ty, D_800DD11C, 0xFF, 0xFF, 0, 0xFF);
                ty += 0x11;
                tx = 0x3C;
                drawMenuText(&gDisplayListHead, &D_80128F28, tx, ty, D_800DD124, 0xFF, 0xFF, 0, 0xFF);
                tx += getMenuTextWidth(&D_80128F28, D_800DD12C);
                drawMenuText(&gDisplayListHead, &D_80128F28, tx, ty, D_800DD134, 0x70, 0xC3, 0x74, 0xFF);
                tx += getMenuTextWidth(&D_80128F28, D_800DD138);
                drawMenuText(&gDisplayListHead, &D_80128F28, tx, ty, D_800DD13C, 0xFF, 0xFF, 0, 0xFF);
                if (D_8011EF54[D_800D0154].held & 0x8000) {
                    D_800D0148 = 0;
                    return;
                }
                if (D_8011EF54[D_800D0154].held & 0x4000) {
                    D_8011F254 = ~(1 << D_800D0154) & D_8011F254;
                    D_800D0148 = 0;
                    return;
                }
                break;
            case 3:
                tx = 0x3C;
                ty = 0x32;
                drawTiledTextureImage(&gDisplayListHead, D_8011F258, 0, 0x34, 0x29, 0xFF, 0xFF, 0xFF, 0xFF);
                sprintf(textBuffer, D_800DD148, players[D_800D0154].name);
                drawMenuText(&gDisplayListHead, &D_80128FA0, tx, ty, textBuffer, 0xFF, 0xFF, 0xFF, 0xFF);
                ty += 0xF;
                drawMenuText(&gDisplayListHead, &D_80128FA0, tx, ty, D_800DD14C, 0xFF, 0xFF, 0xFF, 0xFF);
                ty += 0xE;
                drawMenuText(&gDisplayListHead, &D_80128FA0, tx, ty, &D_800DD174, 0xFF, 0xFF, 0xFF, 0xFF);
                ty += 0xE;
                sprintf(textBuffer, &D_800DD19C, D_800D0154 + 1);
                drawMenuText(&gDisplayListHead, &D_80128FA0, tx, ty, textBuffer, 0xFF, 0xFF, 0xFF, 0xFF);
                ty += 0x11;
                drawMenuText(&gDisplayListHead, &D_80128FA0, tx, ty, &D_800DD1C4, 0xFF, 0xFF, 0, 0xFF);
                tx += getMenuTextWidth(&D_80128FA0, &D_800DD1CC);
                drawMenuText(&gDisplayListHead, &D_80128FA0, tx, ty, &D_800DD1D4, 0x5A, 0x50, 0xB9, 0xFF);
                tx += getMenuTextWidth(&D_80128FA0, &D_800DD1D8);
                drawMenuText(&gDisplayListHead, &D_80128FA0, tx, ty, &D_800DD1DC, 0xFF, 0xFF, 0, 0xFF);
                ty += 0xD;
                tx = 0x3A;
                drawMenuText(&gDisplayListHead, &D_80128FA0, tx, ty, &D_800DD1EC, 0xFF, 0xFF, 0, 0xFF);
                tx += getMenuTextWidth(&D_80128FA0, &D_800DD1F4);
                drawMenuText(&gDisplayListHead, &D_80128FA0, tx, ty, &D_800DD1FC, 0x70, 0xC3, 0x74, 0xFF);
                tx += getMenuTextWidth(&D_80128FA0, &D_800DD200);
                drawMenuText(&gDisplayListHead, &D_80128FA0, tx, ty, &D_800DD204, 0xFF, 0xFF, 0, 0xFF);
                if (D_8011EF54[D_800D0154].held & 0x8000) {
                    D_800D0148 = 0;
                    return;
                }
                if (D_8011EF54[D_800D0154].held & 0x4000) {
                    D_8011F254 = ~(1 << D_800D0154) & D_8011F254;
                    D_800D0148 = 0;
                    return;
                }
                break;
            }
        } else {
            D_800D0154++;
        }
        finishDisplayListBatch(&gDisplayListHead);
        return;
    }
    beginDisplayListBatch(&gDisplayListHead);
    SYNC(gDisplayListHead++);
    if (D_800D0144 == 0) {
        Player *p;
        s32 n;

        D_800D0150++;
        rowY = 0x5A;
        for (playerIndex = 0; playerIndex < g->count; playerIndex++, rowY += 0x19) {
            p = &players[playerIndex];
            SYNC(gDisplayListHead++);
            drawMenuText(&gDisplayListHead, &D_80128F28, 0x2E, rowY + 4, p, 0xFF, 0xFF, 0xFF, 0xFF);
            SYNC(gDisplayListHead++);
            if (D_800D0150 > 0x5A) {
                recordEntry = findPlayerRecordEntry(&D_800D2D98, p);
                if (recordEntry != NULL) {
                    n = getWonderRankFromRate(recordEntry->c) + 1;
                } else {
                    n = getWonderRankFromRate(p) + 1;
                }
            } else {
                n = getWonderRankFromRate(p) + 1;
            }
            SYNC(gDisplayListHead++);
            sprintf(textBuffer, &D_800DD210, n);
            drawMenuText(&gDisplayListHead, &D_80128F28, 0xA6 - getMenuTextWidth(&D_80128F28, textBuffer) / 2, rowY + 4, textBuffer, 0xFF, 0xFF, 0xFF, 0xFF);
        }
        if (D_800D0150 > 0x1E) {
            rowY = 0x5D;
            for (playerIndex = 0; playerIndex < g->count; playerIndex++, rowY += 0x19) {
                sprintf(textBuffer, &D_800DD214, g->lines[playerIndex]);
                drawMenuText(&gDisplayListHead, &D_80128F28, 0xF0 - getMenuTextWidth(&D_80128F28, textBuffer) / 2, rowY, textBuffer, 0xFF, 0xFF, 0xFF, 0xFF);
                drawFormattedTimeRightAligned(g->time[playerIndex] * 60, &D_80128F28, 0x14D, rowY, 0xFF, 0xFF, 0xFF, 0xFF);
                SYNC(gDisplayListHead++);
            }
        }
        if (D_800D0150 > 0x3C && g->count >= 2) {
            rowY = 0x5A;
            for (playerIndex = 0; playerIndex < g->count; playerIndex++, rowY += 0x19) {
                if (g->won[playerIndex] == 1) {
                    drawTiledTextureImage(&gDisplayListHead, D_8011F240, 0, 0xC, rowY, 0xFF, 0xFF, 0xFF, 0xFF);
                }
            }
        }
        if (D_800D0150 > 0x5A) {
            rowY = 0x5A;
            for (playerIndex = 0; playerIndex < g->count; playerIndex++, rowY += 0x19) {
                p = &players[playerIndex];
                recordEntry = findPlayerRecordEntry(&D_800D2D98, p);
                if (recordEntry != NULL) {
                    if (getWonderRankFromRate(recordEntry->c) != getWonderRankFromRate(p)) {
                    }
                }
            }
        }
        if (D_800D0150 > 0x78) {
            if (g->mode >= 2) {
                if (g->rounds != 0) {
                    if (g->rounds == 1) {
                        sprintf(textBuffer, &D_800DD218, g->rounds);
                    } else {
                        sprintf(textBuffer, &D_800DD22C, g->rounds);
                    }
                    drawMenuText(&gDisplayListHead, &D_80128F28, 0x3E, 0xC6, textBuffer, 0xFF, 0xFF, 0xFF, 0xFF);
                }
            } else {
                for (playerIndex = 0; playerIndex < g->count; playerIndex++) {
                    p = &players[playerIndex];
                    if (g->won[playerIndex] == 1 && g->rounds != 0) {
                        if (g->rounds == 1) {
                            sprintf(textBuffer, &D_800DD244, p, g->rounds);
                        } else {
                            sprintf(textBuffer, &D_800DD254, p, g->rounds);
                        }
                        drawMenuText(&gDisplayListHead, &D_80128F28, 0x3E, 0xC3, textBuffer, 0xFF, 0xFF, 0xFF, 0xFF);
                    }
                }
            }
        }
        finishDisplayListBatch(&gDisplayListHead);
    }
}

