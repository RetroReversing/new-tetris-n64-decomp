#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
void renderPieceStatusIcons(void *);
void renderHotPotatoMode(void *);
void reportGameError(u8 *, void *);
extern u8 *playerLandfillRenderStates;

/**
 * Renders the current player's landfill status icons and, in Hot Potato mode, its additional mode
 * display. Invalid landfill modes report a game error.
 */
void func_80072A84(void) {
    register u8 *landfill = playerLandfillRenderStates;

    switch (landfill[5]) {
        case 0:
            renderPieceStatusIcons(landfill + 8);
            break;
        case 1:
            renderHotPotatoMode(landfill + 0x30);
            renderPieceStatusIcons(landfill + 8);
            return;
        case 2:
            renderPieceStatusIcons(landfill + 8);
            return;
        default:
            reportGameError("Invalid landfill type for Landfill", "Landfill_Render(), landfill.c");
            return;
    }
}

