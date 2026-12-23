#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { u8 b[0x14]; } Sprite;
typedef struct { u8 pad[0x74]; u16 width; u8 pad76[2]; } Font;
typedef struct { u8 type; u8 unk1; u8 buttons; s8 row; u8 pad4[8]; Sprite icon[2]; Sprite count[8]; Sprite back; Font font[2]; } Panel;
extern s32 getHallOfFamePage();
extern s32 getLastHallOfFameEntry();
extern s32 getRemainingWonderAssetBytes();
extern s32 drawImageWithTint();
extern s32 drawTiledTextureImage();
extern s32 beginDisplayListBatch();
extern s32 finishDisplayListBatch();
extern s32 drawMenuText();
extern s32 getMenuTextWidth();
extern s32 sprintf();
extern s8 D_800CF830;
extern s8 gWonderViewerAssets;
extern char *D_800CF844[];
extern Panel *gWonderViewerState;
extern s32 gWonderViewerImageMode3;
extern s32 gWonderViewerImageMode4;
extern char gDisplayListHead[];

/**
 * Draws the level selection panel background, level count, selected level label, and button prompts.
 * It centers each label using the relevant font metrics.
 */
void func_80046B28(void) {
    register Panel *panel = gWonderViewerState;
    register s8 level;
    register s8 index;
    register s32 count;
    register u16 x;
    register u16 y;
    register u16 w;
    register s8 row;
    char text[12];
    s32 height;
    s32 tw;

    if (panel != NULL) {
        beginDisplayListBatch(gDisplayListHead);
        drawTiledTextureImage(gDisplayListHead, gWonderViewerImageMode3, gWonderViewerImageMode4, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF);
        drawImageWithTint(&panel->back);
        if ((panel->row != gWonderViewerAssets) || (getHallOfFamePage(D_800CF830) != panel->row)) {
            level = getLastHallOfFameEntry(panel->row);
        } else {
            level = D_800CF830;
        }
        if ((D_800CF830 != 0x30) && (level < 0x31)) {
            row = getHallOfFamePage(level);
            count = getRemainingWonderAssetBytes(row);
            if (D_800CF830 >= level) {
                index = level - getHallOfFamePage(level) * 7 + 1;
            } else {
                index = 0;
            }
        } else {
            count = 0;
            index = 7;
        }
        drawImageWithTint(&panel->count[index]);
        sprintf(text, "%d", count);
        x = 0x46 - getMenuTextWidth(&panel->font[0], text) / 2;
        y = 0xB4;
        drawMenuText(gDisplayListHead, &panel->font[0], x, y, text, 0xFF, 0xFF, 0xFF, 0xFF);
        if (panel->buttons != 0) {
            drawImageWithTint(&panel->icon[0]);
            drawImageWithTint(&panel->icon[1]);
        }
        sprintf(text, "%s", D_800CF844[panel->row]);
        x = 0xC8 - getMenuTextWidth(&panel->font[0], text) / 2;
        drawMenuText(gDisplayListHead, &panel->font[0], x, 0x50, text, 0xFF, 0xFF, 0xFF, 0xFF);
        w = panel->font[0].width;
        x = 0x82;
        y = 0x10E;
        if (panel->buttons != 0) {
            sprintf(text, "A");
            drawMenuText(gDisplayListHead, &panel->font[0], x, y, text, 0x7F, 0x7F, 0xFF, 0xFF);
            x += w;
            y += 1;
            sprintf(text, "ACCEPT");
            drawMenuText(gDisplayListHead, &panel->font[1], x, y, text, 0xFF, 0xFF, 0xFF, 0xFF);
            tw = getMenuTextWidth(&panel->font[1], text);
            x += w + tw;
            y -= 1;
        } else {
            sprintf(text, "ACCEPT");
            tw = getMenuTextWidth(&panel->font[1], text);
            x += w * 2 + tw;
        }
        sprintf(text, "B");
        drawMenuText(gDisplayListHead, &panel->font[0], x, y, text, 0x7F, 0xFF, 0x7F, 0xFF);
        x += w;
            y += 1;
        sprintf(text, "BACK");
        drawMenuText(gDisplayListHead, &panel->font[1], x, y, text, 0xFF, 0xFF, 0xFF, 0xFF);
        finishDisplayListBatch(gDisplayListHead);
    }
}

