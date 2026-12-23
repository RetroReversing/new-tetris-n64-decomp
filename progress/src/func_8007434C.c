s32 shuffleActivePlayers(void *);
s32 drawCharacterPortrait(void *);
s32 drawWonderSceneOverlay(void *);
s32 reportGameError();
extern u8 activePlayerCount;

void func_8007434C(void *arg0) {
    if (*((u8 *)arg0 + 1) != 0) {
        shuffleActivePlayers(arg0);
    }
    switch (activePlayerCount) {
    case 1:
        break;
    case 2:
        drawCharacterPortrait(arg0);
        break;
    case 3:
    case 4:
        drawWonderSceneOverlay(arg0);
        break;
    default:
        reportGameError("Invalid player count for HotPotato", "HotPotato_Render(), hotpotato.c");
        break;
    }
}
