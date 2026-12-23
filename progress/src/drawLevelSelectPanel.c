typedef struct { u8 b[0x14]; } Sprite;
typedef struct { u8 pad[0x74]; u16 width; u8 pad76[2]; } Font;
typedef struct { u8 type; u8 unk1; u8 buttons; s8 row; u8 pad4[8]; Sprite icon[2]; Sprite count[8]; Sprite back; Font font[2]; } Panel;
extern s32 func_80046218();
extern s32 func_8004624C();
extern s32 func_80046388();
extern s32 func_80057338();
extern s32 func_80057460();
extern s32 func_8005BBFC();
extern s32 func_8005BE40();
extern s32 func_80077960();
extern s32 func_80077D88();
extern s32 sprintf();
extern s8 D_800CF830;
extern s8 D_800CF838;
extern char *D_800CF844[];
extern Panel *D_800CFB5C;
extern s32 D_800E1F80;
extern s32 D_800E1F84;
extern char D_800E20C0[];

/**
 * Draws the level selection panel background, level count, selected level label, and button prompts.
 * It centers each label using the relevant font metrics.
 */
void drawLevelSelectPanel(void) {
    register Panel *panel = D_800CFB5C;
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
        func_8005BBFC(D_800E20C0);
        func_80057460(D_800E20C0, D_800E1F80, D_800E1F84, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF);
        func_80057338(&panel->back);
        if ((panel->row != D_800CF838) || (func_80046218(D_800CF830) != panel->row)) {
            level = func_8004624C(panel->row);
        } else {
            level = D_800CF830;
        }
        if ((D_800CF830 != 0x30) && (level < 0x31)) {
            row = func_80046218(level);
            count = func_80046388(row);
            if (D_800CF830 >= level) {
                index = level - func_80046218(level) * 7 + 1;
            } else {
                index = 0;
            }
        } else {
            count = 0;
            index = 7;
        }
        func_80057338(&panel->count[index]);
        sprintf(text, "%d", count);
        x = 0x46 - func_80077D88(&panel->font[0], text) / 2;
        y = 0xB4;
        func_80077960(D_800E20C0, &panel->font[0], x, y, text, 0xFF, 0xFF, 0xFF, 0xFF);
        if (panel->buttons != 0) {
            func_80057338(&panel->icon[0]);
            func_80057338(&panel->icon[1]);
        }
        sprintf(text, "%s", D_800CF844[panel->row]);
        x = 0xC8 - func_80077D88(&panel->font[0], text) / 2;
        func_80077960(D_800E20C0, &panel->font[0], x, 0x50, text, 0xFF, 0xFF, 0xFF, 0xFF);
        w = panel->font[0].width;
        x = 0x82;
        y = 0x10E;
        if (panel->buttons != 0) {
            sprintf(text, "A");
            func_80077960(D_800E20C0, &panel->font[0], x, y, text, 0x7F, 0x7F, 0xFF, 0xFF);
            x += w;
            y += 1;
            sprintf(text, "ACCEPT");
            func_80077960(D_800E20C0, &panel->font[1], x, y, text, 0xFF, 0xFF, 0xFF, 0xFF);
            tw = func_80077D88(&panel->font[1], text);
            x += w + tw;
            y -= 1;
        } else {
            sprintf(text, "ACCEPT");
            tw = func_80077D88(&panel->font[1], text);
            x += w * 2 + tw;
        }
        sprintf(text, "B");
        func_80077960(D_800E20C0, &panel->font[0], x, y, text, 0x7F, 0xFF, 0x7F, 0xFF);
        x += w;
            y += 1;
        sprintf(text, "BACK");
        func_80077960(D_800E20C0, &panel->font[1], x, y, text, 0xFF, 0xFF, 0xFF, 0xFF);
        func_8005BE40(D_800E20C0);
    }
}
