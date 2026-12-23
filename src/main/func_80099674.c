#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { u8 *img; s32 mode; s32 x; s32 y; s32 r; s32 g; s32 b; s32 a; s32 pad; } MenuSprite;
typedef struct { u8 *text; s32 mode; s32 x; s32 y; s32 r; s32 g; s32 b; s32 a; u8 font; u8 pad21[3]; u16 flags; u16 pad26; s32 (*func)(void *, f32); s32 back; void *data; s32 pad34; } MenuItem;
typedef struct { u8 count; MenuSprite *sprites; s32 *drawn; u8 cur; } MenuPick;
typedef struct { u8 count; u8 pad1[3]; MenuSprite back; MenuSprite marks[25]; s32 pad3AC; u8 cur; } MenuSlider;
typedef struct { u8 pad0[0xB]; u8 kind; s32 score; } MenuStats;
typedef struct { u8 pad0[5]; s8 key; u8 pad6[2]; MenuStats *stats; s32 x; s32 y; s32 image; u8 pad18[0x44]; u8 color; u8 mode; u8 pad5E[2]; u8 state; } MenuName;
typedef struct { u8 pad0[0x114]; s32 active; u8 pad118[0xC]; MenuItem *items; } MenuState;
typedef struct { u8 pad0[0x84]; s32 pressed; } MenuPad;
typedef struct { u8 pad0[0x24]; s32 pressed; MenuPad rest; } MenuPads;
s32 initializeControllerMessageQueues(void *);
s32 getWonderViewerInputByte(void *, s32);
s32 waitForAssetTransfers(void);
s32 drawTiledTextureImage(void *, void *, s32, s32, s32, s32, s32, s32, s32);
s32 beginDisplayListBatch(void *);
s32 finishDisplayListBatch(void *);
s32 drawMenuText(void *, void *, s32, s32, void *, s32, s32, s32, s32);
s32 drawGlyphStrip(void *, void *, s32, s32, s32, s32, s32, s32, s32);
s32 getGlyphCharacterAdvance(void *, s32);
s32 getMenuTextWidth(void *, void *);
u8 getWonderRankFromRate(s32);
s32 updateLogoFade(void);
s32 startLogoFadeIn(f32);
s32 reportGameError(char *, char *);
s32 playPieceMoveSound(void *, void *, s32);
s32 unloadWonderViewerMenuAssets(void);
s32 selectNextMenuEntry(MenuState *, s32, s32 *);
s32 updateMenuEntrySelection(MenuState *, s32, s32 *);
s32 resetMenuTextOnSelection(MenuState *);
s32 updatePlayerNameEntry(void *, MenuState *, s32, f32);
s32 resetMenuEntryBlockTransforms(MenuState *);
s32 getGameUpdateDelta(void);
extern u8 gWonderViewerConfig;
extern s32 D_800CFD50;
extern u8 D_800CFEE4;
extern u8 wonderSceneReady;
extern s32 wonderPauseMenuSoundBank;
extern u8 eepromOperationState;
extern s32 D_800D3CF8;
extern s32 D_800D3CFC;
extern s32 controllerInputState[];
extern s32 controllerInputPreviousState[];
extern s32 D_800D3D20;
extern u8 D_800D3D24;
extern s32 D_800D3D2C;
extern u8 D_800D3D30;
extern u8 D_800D3D34;
extern void *D_800D3D3C[];
extern s32 D_800D3D90;
extern u8 D_800D3D94;
extern u8 D_800D3DA0[];
extern u8 D_800D3DAF[];
extern u8 D_800D3DBE[];
extern f32 D_800D3E24;
extern f32 D_800D3E28;
extern f32 D_800D3E2C;
extern f32 D_800D3E30;
extern s32 D_800D3E34;
extern s32 D_800D3E40;
extern MenuItem D_800D3FF8[];
extern u8 D_800D5800;
extern u8 D_800D5801;
extern u8 D_800D5805;
extern MenuItem D_800D5850;
extern u8 D_800D5B20;
extern u8 D_800D5B21;
extern u8 D_800D5B25;
extern u8 D_800D5B89;
extern u8 D_800D5BED;
extern u8 D_800D5C51;
extern MenuItem D_800D5D48;
extern f64 D_800E03D8;
extern f32 D_800E03E0;
extern f64 D_800E03E8;
extern f64 D_800E03F0;
extern f64 D_800E03F8;
extern f64 D_800E0400;
extern s32 gDisplayListHead;
extern s32 D_8010DE40;
extern MenuPads aiPlacementTextBuffers[];
extern s32 pieceAudioState;
extern s32 D_80128EB0;
extern s32 D_80128F28;
extern void *wonderViewerMenuHeapBlock;
extern void *D_80129020;
extern void *D_80129024;
extern MenuItem *D_801291F4;

/**
 * Updates the Wonder Viewer menu's fades, controller selection, and highlighted record state, then
 * draws the visible menu items. It also handles periodic controller and asset checks and menu actions.
 */
void func_80099674(MenuState *arg0) {
    register MenuItem *items;
    register s32 i;
    register s32 n;
    s32 j;
    s32 base;
    
    items = arg0->items;
    i = 0;
    D_800D3E24 += D_800D3E28;
    if (D_800D3E24 >= 1.0) {
        D_800D3E24 = 1.0f;
        D_800D3E28 *= -1.0f;
    }
    if (D_800D3E24 <= D_800E03D8) {
        D_800D3E24 = D_800E03E0;
        D_800D3E28 *= -1.0f;
    }
    if (D_800D3FF8 == items) {
        D_800D3D30 = 1;
        D_800D3D2C++;
        if (D_800D3D2C == 1000) {
            eepromOperationState = 3;
            D_800D3D2C = 0;
        }
    } else {
        D_800D3D30 = 0;
        D_800D3D2C = 0;
    }
    if (D_800D3E40-- == 0) {
        initializeControllerMessageQueues(&D_8010DE40);
        D_800D3E40 = 8;
        if (getWonderViewerInputByte(&D_8010DE40, 0)) {
            waitForAssetTransfers();
            unloadWonderViewerMenuAssets();
            wonderSceneReady = 0;
            gWonderViewerConfig = 1;
            return;
        }
        if (D_800D3D30) {
            if (getWonderViewerInputByte(&D_8010DE40, 1)) {
                if (controllerInputState[0] == 4) {
                    controllerInputPreviousState[0] = controllerInputState[0];
                    controllerInputState[0] = 3;
                }
                D_800D3FF8[4].flags = 0x59;
                D_800D3FF8[4].a = 0x64;
            } else {
                D_800D3FF8[4].flags = 0x51;
                D_800D3FF8[4].a = 0xA0;
            }
        }
    }
    if (items != 0) {
        beginDisplayListBatch(&gDisplayListHead);
        if (arg0->active) {
            if (D_800D3E34) {
                if (D_800D3E2C > 0.0) {
                    D_800D3E2C -= D_800D3E30 * getGameUpdateDelta();
                }
                if (D_800D3E2C < 0.0) {
                    D_800D3E2C = 0.0f;
                }
                updateLogoFade();
                if (D_800D3E2C == 0.0) {
                    D_800D3D24 = 2;
                    if (D_800D3E34 == 1) {
                        items[0].a = 0xFF;
                        items[controllerInputState[0]].a = 0xA0;
                        items[controllerInputPreviousState[0]].a = 0xA0;
                        resetMenuTextOnSelection(arg0);
                        D_800D3E2C = 0.0f;
                        D_800D3E34 = 0;
                        finishDisplayListBatch(&gDisplayListHead);
                        return;
                    }
                    if (D_800D3E34 == 2) {
                        D_800D3E2C = 0.0f;
                        items[0].a = 0xFF;
                        items[controllerInputState[0]].a = 0xA0;
                        items[controllerInputPreviousState[0]].a = 0xA0;
                        D_800D3CF8 = items[controllerInputState[0]].back;
                        D_800D3CFC = (s32) items[controllerInputState[0]].data;
                        D_800D3E34 = 0;
                        finishDisplayListBatch(&gDisplayListHead);
                        return;
                    }
                }
            } else {
                if (D_800D3E2C < 1.0) {
                    D_800D3E2C += D_800D3E30 * getGameUpdateDelta();
                }
                if (D_800D3E2C > 1.0) {
                    D_800D3E2C = 1.0f;
                }
            }
            while ((items[i].flags & 0x8000) != 0x8000) {
                if ((items[i].flags & 0x400) && i != 0 && !(items[i].flags & 8)) {
                    s32 x;
                    s32 y;
                    s32 a;
                    MenuPick *pick;
                    
                    pick = items[i].data;
                    x = pick->sprites[pick->cur].x;
                    y = pick->sprites[pick->cur].y;
                    a = items[i].a * D_800D3E2C;
                    if (pick->drawn[pick->cur]) {
                        drawTiledTextureImage(&gDisplayListHead, pick->sprites[pick->cur].img, pick->sprites[pick->cur].mode, x, y, pick->sprites[pick->cur].r, pick->sprites[pick->cur].g, pick->sprites[pick->cur].b, a);
                    } else {
                        drawMenuText(&gDisplayListHead, D_800D3D3C[items[i].font], x, y, pick->sprites[pick->cur].img, pick->sprites[pick->cur].r, pick->sprites[pick->cur].g, pick->sprites[pick->cur].b, a);
                    }
                }
                if ((items[i].flags & 2) && i != 0) {
                    s32 x;
                    s32 y;
                    s32 a;
                    
                    a = items[i].a * D_800D3E2C;
                    x = items[i].x;
                    y = items[i].y;
                    if (items[i].flags & 0x40) {
                        x = (D_800CFD50 >> 1) - ((u16) ((items[i].text[0] << 8) | items[i].text[1]) >> 1);
                    }
                    drawTiledTextureImage(&gDisplayListHead, items[i].text, items[i].mode, x, y, items[i].r, items[i].g, items[i].b, a);
                }
                if ((items[i].flags & 0x1000) && i != 0 && !(items[i].flags & 8)) {
                    s32 x;
                    s32 y;
                    s32 r;
                    s32 g;
                    s32 b;
                    s32 a;
                    s32 k;
                    MenuSlider *slider;
                    
                    slider = items[i].data;
                    if (items[i].flags & 0x40) {
                        x = (D_800CFD50 >> 1) - ((u16) ((slider->back.img[0] << 8) | slider->back.img[1]) >> 1);
                    } else {
                        x = slider->back.x;
                    }
                    y = slider->back.y;
                    r = slider->back.r;
                    g = slider->back.g;
                    b = slider->back.b;
                    a = slider->back.a * D_800D3E2C;
                    drawTiledTextureImage(&gDisplayListHead, slider->back.img, slider->back.mode, x, y, r, g, b, a);
                    for (k = 0; k < slider->count; k++) {
                        x = slider->marks[k].x;
                        y = slider->marks[k].y;
                        if (slider->cur == k) {
                            r = slider->marks[k].r * D_800D3E24;
                        } else {
                            r = slider->marks[k].r;
                        }
                        g = slider->marks[k].g;
                        b = slider->marks[k].b;
                        if (k > slider->cur) {
                            a = 0;
                        } else {
                            a = 0xFF;
                        }
                        drawTiledTextureImage(&gDisplayListHead, slider->marks[k].img, slider->marks[k].mode, x, y, r, g, b, a);
                    }
                }
                for (j = 3; j >= 0; j--) {
                    if (!getWonderViewerInputByte(&D_8010DE40, j) && (j != 3 || !getWonderViewerInputByte(&D_8010DE40, 2)) && controllerInputState[j] == i && arg0->active) {
                        if (items[i].flags & 0x200) {
                            MenuName *name;
                            MenuName *other;
                            
                            name = items[i].data;
                            switch (name->color) {
                                case 0:
                                items[i].a = D_800D3E24 * 255.0f;
                                items[i].r = D_800D3E24 * 255.0f;
                                items[i].g = 0;
                                items[i].b = 0;
                                break;
                                case 1:
                                items[i].a = D_800D3E24 * 255.0f;
                                items[i].r = 0;
                                items[i].g = D_800D3E24 * 255.0f;
                                items[i].b = 0;
                                break;
                                case 2:
                                items[i].a = D_800D3E24 * 255.0f;
                                items[i].r = 0;
                                items[i].g = 0;
                                items[i].b = D_800D3E24 * 255.0f;
                                break;
                                case 3:
                                items[i].a = D_800D3E24 * 255.0f;
                                items[i].r = D_800D3E24 * 255.0f;
                                items[i].g = D_800D3E24 * 255.0f;
                                items[i].b = 0;
                                break;
                                default:
                                items[controllerInputPreviousState[j]].a = 0xA0;
                                items[controllerInputPreviousState[j]].g = 0xFF;
                                items[controllerInputPreviousState[j]].b = 0xFF;
                                items[controllerInputPreviousState[j]].r = 0xFF;
                                items[i].a = 0xFF;
                                items[i].r = 0xFF;
                                items[i].g = 0xFF;
                                items[i].b = 0xFF;
                                break;
                            }
                            if (&D_800D5D48 == items) {
                                base = 0x98;
                            } else {
                                base = 0x84;
                            }
                            if (name->color != 0xFF) {
                                other = items[i].data;
                                if (D_800D3D94 & (1 << name->color)) {
                                    drawTiledTextureImage(&gDisplayListHead, wonderViewerMenuHeapBlock, 0, (name->key % 15) * 18 + 0x3B, (name->key / 15) * 23 + base - 6, items[i].r, items[i].g, items[i].b, items[i].a * D_800D3E2C);
                                }
                            }
                            if (j == 0) {
                                items[i].a = D_800D3E24 * 255.0f;
                            }
                        } else if (j == 0 && !(items[i].flags & 8)) {
                            items[controllerInputPreviousState[j]].a = 0xA0;
                            items[controllerInputPreviousState[j]].r = 0xFF;
                            items[controllerInputPreviousState[j]].g = 0xFF;
                            items[controllerInputPreviousState[j]].b = 0xFF;
                            items[i].a = D_800D3E24 * 255.0f;
                            items[i].g = D_800D3E24 * 255.0f;
                            items[i].b = D_800D3E24 * 255.0f;
                        }
                    }
                }
                if ((items[i].flags & 0x200) && arg0->active) {
                    MenuName *name;
                    s32 x;
                    s32 pad;
                    
                    name = items[i].data;
                    if (D_800D3D94) {
                        x = 0x3F;
                        for (j = 0; j < 15; j++, x += 18) {
                            drawGlyphStrip(&gDisplayListHead, &D_80128F28, x - getGlyphCharacterAdvance(&D_80128F28, D_800D3DA0[j]) / 2 + 9, base, D_800D3DA0[j], 0xFF, 0xFF, 0xFF, 0xFF);
                            drawGlyphStrip(&gDisplayListHead, &D_80128F28, x - getGlyphCharacterAdvance(&D_80128F28, D_800D3DAF[j]) / 2 + 9, base + 0x17, D_800D3DAF[j], 0xFF, 0xFF, 0xFF, 0xFF);
                            drawGlyphStrip(&gDisplayListHead, &D_80128F28, x - getGlyphCharacterAdvance(&D_80128F28, D_800D3DBE[j]) / 2 + 9, base + 0x2E, D_800D3DBE[j], 0xFF, 0xFF, 0xFF, 0xFF);
                        }
                    }
                    if (&D_800D5D48 == items) {
                        for (j = 3; j >= 0; j--) {
                            if (!getWonderViewerInputByte(&D_8010DE40, j) && (j != 3 || !getWonderViewerInputByte(&D_8010DE40, 2)) && j + 3 == i) {
                                if (name->color == 0xFF) {
                                    if (controllerInputState[0] == i) {
                                        drawMenuText(&gDisplayListHead, &D_80128F28, name->x + 5, name->y + 8, name->stats, 0xFF, 255.0f * D_800D3E24, 255.0f * D_800D3E24, items[i].a * D_800D3E2C);
                                    } else {
                                        drawMenuText(&gDisplayListHead, &D_80128F28, name->x + 5, name->y + 8, name->stats, 0xFF, 0xFF, 0xFF, items[i].a * D_800D3E2C);
                                    }
                                } else {
                                    drawTiledTextureImage(&gDisplayListHead, (void *) name->image, 0, name->x, name->y, items[i].r, items[i].g, items[i].b, items[i].a * D_800D3E2C);
                                    drawMenuText(&gDisplayListHead, &D_80128F28, name->x + 5, name->y + 8, name->stats, 0xFF, 255.0f * D_800D3E24, 255.0f * D_800D3E24, items[i].a * D_800D3E2C * D_800D3E24);
                                }
                            }
                        }
                    } else if (name->color == 0xFF) {
                        if (controllerInputState[0] == i) {
                            drawMenuText(&gDisplayListHead, &D_80128F28, name->x + 5, name->y + 8, name->stats, items[i].r, items[i].g * D_800D3E24, items[i].b * D_800D3E24, items[i].a * D_800D3E2C);
                        } else {
                            drawMenuText(&gDisplayListHead, &D_80128F28, name->x + 5, name->y + 8, name->stats, items[i].r, items[i].g, items[i].b, items[i].a * D_800D3E2C);
                        }
                        if (name->state == 0xFF || name->state == 0xFE || name->state == 0xFB || name->state == 0xFA || name->state == 0xF9 || name->state == 0xF8 || name->state == 0xFC) {
                            drawTiledTextureImage(&gDisplayListHead, (void *) name->image, 0, name->x, name->y, 0xFF, 0xFF, 0xFF, items[i].a * D_800D3E2C);
                        }
                    } else {
                        drawTiledTextureImage(&gDisplayListHead, (void *) name->image, 0, name->x, name->y, items[i].r, items[i].g, items[i].b, items[i].a * D_800D3E2C);
                        if (name->mode != 1) {
                            drawMenuText(&gDisplayListHead, &D_80128F28, name->x + 5, name->y + 8, name->stats, 0xFF, 255.0f * D_800D3E24, 255.0f * D_800D3E24, items[i].a * D_800D3E2C * D_800D3E24);
                        }
                    }
                }
                if (&D_800D5D48 == D_801291F4) {
                    if (D_800D3D34 == 1) {
                        if (controllerInputState[0] == 9) {
                            items[9].r = D_800D3E24 * 150.0f;
                            items[9].g = (1.0 - D_800D3E24) * D_800E03E8;
                            items[9].b = (1.0 - D_800D3E24) * D_800E03F0;
                            items[9].a = D_800D3E24 * 255.0f;
                        } else {
                            items[9].r = 0xFF;
                            items[9].g = 0xFF;
                            items[9].b = 0xFF;
                            items[9].a = 0xA0;
                        }
                        items[9].flags &= ~8;
                    } else {
                        items[9].r = 0;
                        items[9].g = 0;
                        items[9].b = 0;
                        items[9].a = 0;
                        items[9].flags |= 8;
                    }
                }
                if (&D_800D5850 == D_801291F4) {
                    if (D_800D3D34 == 1) {
                        if (controllerInputState[0] == 6) {
                            items[6].r = D_800D3E24 * 150.0f;
                            items[6].g = (1.0 - D_800D3E24) * D_800E03F8;
                            items[6].b = (1.0 - D_800D3E24) * D_800E0400;
                            items[6].a = D_800D3E24 * 255.0f;
                        } else {
                            items[6].r = 0xFF;
                            items[6].g = 0xFF;
                            items[6].b = 0xFF;
                            items[6].a = 0xA0;
                        }
                        items[6].flags &= ~8;
                    } else {
                        items[6].r = 0;
                        items[6].g = 0;
                        items[6].b = 0;
                        items[6].a = 0;
                        items[6].flags |= 8;
                    }
                }
                if ((items[i].flags & 0x200) && arg0->active) {
                    MenuName *q;
                    s32 nx;
                    
                    q = items[i].data;
                    if (q->mode != 1 && q->stats->score != 0 && q->state != 0xFA) {
                        if (&D_800D5D48 == D_801291F4) {
                            if ((q->stats->kind & 0xF) == 0xC) {
                                drawTiledTextureImage(&gDisplayListHead, D_80129020, 0, q->x + 0x80, q->y + 3, 0xFF, 0xFF, 0xFF, 255.0f * D_800D3E2C);
                            } else {
                                drawTiledTextureImage(&gDisplayListHead, D_80129024, 0, q->x + 0x80, q->y + 3, 0xFF, 0xFF, 0xFF, 255.0f * D_800D3E2C);
                            }
                            if (getWonderRankFromRate(q->stats->score) + 1 >= 10) {
                                nx = drawGlyphStrip(&gDisplayListHead, &D_80128F28, q->x + 0x85, q->y + 8, (getWonderRankFromRate(q->stats->score) + 1) / 10 + 0x30, 0xFF, 0xFF, 0, 255.0f * D_800D3E2C);
                                drawGlyphStrip(&gDisplayListHead, &D_80128F28, nx, q->y + 8, (getWonderRankFromRate(q->stats->score) + 1) % 10 + 0x30, 0xFF, 0xFF, 0, 255.0f * D_800D3E2C);
                            } else {
                                drawGlyphStrip(&gDisplayListHead, &D_80128F28, q->x + 0x89, q->y + 8, getWonderRankFromRate(q->stats->score) + 0x31, 0xFF, 0xFF, 0, 255.0f * D_800D3E2C);
                            }
                        } else {
                            if ((q->stats->kind & 0xF) == 0xC) {
                                drawTiledTextureImage(&gDisplayListHead, D_80129020, 0, q->x + 0x80, q->y + 3, 0xFF, 0xFF, 0xFF, 255.0f * D_800D3E2C);
                            } else {
                                drawTiledTextureImage(&gDisplayListHead, D_80129024, 0, q->x + 0x80, q->y + 3, 0xFF, 0xFF, 0xFF, 255.0f * D_800D3E2C);
                            }
                            beginDisplayListBatch(&gDisplayListHead);
                            if (getWonderRankFromRate(q->stats->score) + 1 >= 10) {
                                nx = drawGlyphStrip(&gDisplayListHead, &D_80128F28, q->x + 0x85, q->y + 8, (getWonderRankFromRate(q->stats->score) + 1) / 10 + 0x30, 0xFF, 0xFF, 0, 255.0f * D_800D3E2C);
                                drawGlyphStrip(&gDisplayListHead, &D_80128F28, nx, q->y + 8, (getWonderRankFromRate(q->stats->score) + 1) % 10 + 0x30, 0xFF, 0xFF, 0, 255.0f * D_800D3E2C);
                            } else {
                                drawGlyphStrip(&gDisplayListHead, &D_80128F28, q->x + 0x89, q->y + 8, getWonderRankFromRate(q->stats->score) + 0x31, 0xFF, 0xFF, 0, 255.0f * D_800D3E2C);
                            }
                        }
                    }
                }
                if (items[i].flags & 1) {
                    if (items[i].flags & 0x40) {
                        drawMenuText(&gDisplayListHead, D_800D3D3C[items[i].font], (D_800CFD50 >> 1) - (getMenuTextWidth(&D_80128EB0, items[i].text) >> 1), items[i].y, items[i].text, items[i].r, items[i].g, items[i].b, items[i].a * D_800D3E2C);
                    } else {
                        drawMenuText(&gDisplayListHead, D_800D3D3C[items[i].font], items[i].x, items[i].y, items[i].text, items[i].r, items[i].g, items[i].b, items[i].a * D_800D3E2C);
                    }
                }
                i++;
            }
        }
        if (D_800CFEE4 == 0 && wonderSceneReady != 0xA && wonderSceneReady != 0x10) {
            MenuPad *pad;
            
            pad = &aiPlacementTextBuffers[0].rest;
            if (items[controllerInputState[0]].flags & 0x800) {
                items[controllerInputState[0]].func(items[controllerInputState[0]].data, D_800D3E2C);
            }
            if (aiPlacementTextBuffers[0].pressed & 0x1000) {
                if (&D_800D5850 == D_801291F4 && D_800D3D34 == 1) {
                    items[controllerInputState[0]].a = 0xA0;
                    items[controllerInputState[0]].r = 0xFF;
                    items[controllerInputState[0]].g = 0xFF;
                    items[controllerInputState[0]].b = 0xFF;
                    items[6].func(items[6].data, 0.0f);
                    playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 4);
                    finishDisplayListBatch(&gDisplayListHead);
                    D_800D5805 = 0;
                    return;
                }
                if (&D_800D5D48 == D_801291F4 && D_800D3D34 == 1) {
                    items[controllerInputState[0]].a = 0xA0;
                    items[controllerInputState[0]].r = 0xFF;
                    items[controllerInputState[0]].g = 0xFF;
                    items[controllerInputState[0]].b = 0xFF;
                    items[9].func(items[9].data, 0.0f);
                    playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 4);
                    finishDisplayListBatch(&gDisplayListHead);
                    D_800D5B25 = 0;
                    D_800D5B89 = 0;
                    D_800D5BED = 0;
                    D_800D5C51 = 0;
                    return;
                }
            }
            if (D_800D3E34 == 0 && !(items[controllerInputState[0]].flags & 0x200) && arg0->active) {
                if ((items[controllerInputState[0]].flags & 0x1000) && arg0->active) {
                    MenuSlider *slider;
                    
                    slider = items[controllerInputState[0]].data;
                    if (pad->pressed & 0x200) {
                        if (slider->cur != 0) {
                            slider->cur--;
                            if (items[controllerInputState[0]].func == 0) {
                                reportGameError("gui func call in menu", "bad mojo");
                            }
                            items[controllerInputState[0]].func(items[controllerInputState[0]].data, 0.0f);
                            playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 1);
                        } else {
                            return;
                        }
                    }
                    if (pad->pressed & 0x100) {
                        if (slider->cur < slider->count - 1) {
                            slider->cur++;
                            if (items[controllerInputState[0]].func == 0) {
                                reportGameError("gui func call in menu", "bad mojo");
                            }
                            items[controllerInputState[0]].func(items[controllerInputState[0]].data, 0.0f);
                            playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 1);
                        } else {
                            return;
                        }
                    }
                }
                if ((items[controllerInputState[0]].flags & 0x400) && arg0->active && ((aiPlacementTextBuffers[0].pressed & 0x200) || (aiPlacementTextBuffers[0].pressed & 0x100))) {
                    MenuPick *pick;
                    
                    pick = items[controllerInputState[0]].data;
                    if (aiPlacementTextBuffers[0].pressed & 0x200) {
                        if (pick->cur == 0) {
                            pick->cur = pick->count;
                        }
                        pick->cur--;
                    }
                    if (aiPlacementTextBuffers[0].pressed & 0x100) {
                        pick->cur++;
                        if (pick->cur >= pick->count) {
                            pick->cur = 0;
                        }
                    }
                    if (items[controllerInputState[0]].func) {
                        items[controllerInputState[0]].func(items[controllerInputState[0]].data, D_800D3E2C);
                    }
                    playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 1);
                }
                if ((items[controllerInputState[0]].flags & 4) && arg0->active && ((aiPlacementTextBuffers[0].pressed & 0x8000) || (aiPlacementTextBuffers[0].pressed & 0x1000))) {
                    if (D_800D3FF8 == D_801291F4) {
                        if (aiPlacementTextBuffers[0].pressed & 0x1000) {
                            finishDisplayListBatch(&gDisplayListHead);
                            return;
                        }
                        if (items[controllerInputState[0]].func == 0) {
                            reportGameError("gui func call in menu", "bad mojo");
                        }
                        items[controllerInputState[0]].func(items[controllerInputState[0]].data, 0.0f);
                        playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 2);
                        finishDisplayListBatch(&gDisplayListHead);
                        return;
                    }
                    if (items[controllerInputState[0]].func == 0) {
                        reportGameError("gui func call in menu", "bad mojo");
                    }
                    items[controllerInputState[0]].func(items[controllerInputState[0]].data, 0.0f);
                    playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 2);
                    finishDisplayListBatch(&gDisplayListHead);
                    return;
                }
                if ((items[controllerInputState[0]].flags & 0x10) && arg0->active && (aiPlacementTextBuffers[0].pressed & 0x8000) && D_800D3CF8 == 0) {
                    D_800D3E34 = 2;
                    startLogoFadeIn(9.0f);
                    playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 4);
                }
                if (D_800D3E34 == 0 && (aiPlacementTextBuffers[0].pressed & 0x8000)) {
                    D_800D3E2C = 0.0f;
                    resetMenuEntryBlockTransforms(arg0);
                    if (D_800D3D20) {
                        D_800D3D20 = 0;
                    }
                    D_800D3D90 = 1;
                }
                if ((aiPlacementTextBuffers[0].pressed & 0x4000) && D_800D3CF8 == 0 && items[0].back) {
                    if (&D_800D5D48 == items && D_800D5B25) {
                        D_800D5B25 = 0;
                        D_800D5B20 = 0;
                        D_800D5B21 = 0;
                        items[controllerInputState[0]].a = 0xA0;
                        items[controllerInputState[0]].r = 0xFF;
                        items[controllerInputState[0]].g = 0xFF;
                        items[controllerInputState[0]].b = 0xFF;
                        controllerInputPreviousState[0] = controllerInputState[0];
                        controllerInputState[0] = 3;
                        return;
                    }
                    if (&D_800D5850 == items && D_800D5805) {
                        D_800D5805 = 0;
                        D_800D5800 = 0;
                        D_800D5801 = 0;
                        items[controllerInputState[0]].a = 0xA0;
                        items[controllerInputState[0]].r = 0xFF;
                        items[controllerInputState[0]].g = 0xFF;
                        items[controllerInputState[0]].b = 0xFF;
                        controllerInputPreviousState[0] = controllerInputState[0];
                        controllerInputState[0] = 3;
                        return;
                    }
                    startLogoFadeIn(9.0f);
                    D_800D3E34 = 1;
                    playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 5);
                    return;
                }
                if (pad->pressed & 0x800) {
                    if (&D_800D5D48 == items) {
                        if (D_800D3D94) {
                            playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 3);
                            return;
                        }
                        if (controllerInputState[0] == 7) {
                            items[controllerInputState[0]].a = 0xA0;
                            items[controllerInputState[0]].r = 0xFF;
                            items[controllerInputState[0]].g = 0xFF;
                            items[controllerInputState[0]].b = 0xFF;
                            controllerInputState[0] = 3;
                            return;
                        }
                        controllerInputState[0] = selectNextMenuEntry(arg0, controllerInputState[0], controllerInputPreviousState);
                        D_800D3D2C = 0;
                        return;
                    }
                    controllerInputState[0] = selectNextMenuEntry(arg0, controllerInputState[0], controllerInputPreviousState);
                    D_800D3D2C = 0;
                    return;
                }
                if (pad->pressed & 0x400) {
                    if (D_800D3D94) {
                        playPieceMoveSound(&pieceAudioState, &wonderPauseMenuSoundBank, 3);
                        return;
                    }
                    if (&D_800D5D48 == items) {
                        if (controllerInputState[0] == 3) {
                            items[controllerInputState[0]].a = 0xA0;
                            items[controllerInputState[0]].r = 0xFF;
                            items[controllerInputState[0]].g = 0xFF;
                            items[controllerInputState[0]].b = 0xFF;
                            controllerInputState[0] = 7;
                            return;
                        }
                        controllerInputState[0] = updateMenuEntrySelection(arg0, controllerInputState[0], controllerInputPreviousState);
                        D_800D3D2C = 0;
                        return;
                    }
                    controllerInputState[0] = updateMenuEntrySelection(arg0, controllerInputState[0], controllerInputPreviousState);
                    D_800D3D2C = 0;
                    return;
                }
            }
            for (n = 0; n < 4; n++) {
                if ((n != 3 || !getWonderViewerInputByte(&D_8010DE40, 2)) && (items[controllerInputState[n]].flags & 0x200) && arg0->active) {
                    if (((MenuName *) items[controllerInputState[n]].data)->state != 0xFD) {
                        if (n == 0) {
                            updatePlayerNameEntry(items[controllerInputState[n]].data, arg0, n, D_800D3E24);
                        }
                    } else {
                        updatePlayerNameEntry(items[controllerInputState[n]].data, arg0, n, D_800D3E24);
                    }
                }
            }
        }
        finishDisplayListBatch(&gDisplayListHead);
    }
}


