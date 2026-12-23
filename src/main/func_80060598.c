#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 setWonderPanelPosition();                            /* extern */
s32 drawMultisquareTrail(u8);                          /* extern */
s32 drawPieceTrailPreview(u8);                          /* extern */
s32 setupMultisquareTrail(u8);                          /* extern */
s32 prepareWonderPlayerTrail(u8);                          /* extern */
s32 reportGameError(s32 *, s32 *);        /* extern */
extern u8 numberOfActivePlayers;

/**
 * Sets the Wonder panel position and initializes playfield graphics for the active player count,
 * reporting an error for unsupported counts.
 */
void func_80060598(u8 playerIndex) {
    setWonderPanelPosition();
    switch (numberOfActivePlayers) {
        case 1:
            drawMultisquareTrail(playerIndex);
            break;
        case 2:
            drawPieceTrailPreview(playerIndex);
            break;
        case 3:
            setupMultisquareTrail(playerIndex);
            break;
        case 4:
            prepareWonderPlayerTrail(playerIndex);
            break;
        default:
            reportGameError("Playfield:Init invalid playercount", "pfgfx.c");
            break;
    }
}
