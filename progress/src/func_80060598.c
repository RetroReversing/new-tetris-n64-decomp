s32 setWonderPanelPosition();                            /* extern */
s32 drawMultisquareTrail(u8);                          /* extern */
s32 drawPieceTrailPreview(u8);                          /* extern */
s32 setupMultisquareTrail(u8);                          /* extern */
s32 prepareWonderPlayerTrail(u8);                          /* extern */
s32 reportGameError(s32 *, s32 *);        /* extern */
extern u8 activePlayerCount;

void func_80060598(u8 arg0) {
    setWonderPanelPosition();
    switch (activePlayerCount) {
        case 1:
            drawMultisquareTrail(arg0);
            break;
        case 2:
            drawPieceTrailPreview(arg0);
            break;
        case 3:
            setupMultisquareTrail(arg0);
            break;
        case 4:
            prepareWonderPlayerTrail(arg0);
            break;
        default:
            reportGameError("Playfield:Init invalid playercount", "pfgfx.c");
            break;
    }
}
