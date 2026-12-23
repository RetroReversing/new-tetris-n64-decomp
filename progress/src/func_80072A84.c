void renderPieceStatusIcons(void *);
void renderHotPotatoMode(void *);
void reportGameError(u8 *, void *);
extern u8 *D_8011FC70;

void func_80072A84(void) {
    register u8 *p = D_8011FC70;

    switch (p[5]) {
        case 0:
            renderPieceStatusIcons(p + 8);
            break;
        case 1:
            renderHotPotatoMode(p + 0x30);
            renderPieceStatusIcons(p + 8);
            return;
        case 2:
            renderPieceStatusIcons(p + 8);
            return;
        default:
            reportGameError("Invalid landfill type for Landfill", "Landfill_Render(), landfill.c");
            return;
    }
}
