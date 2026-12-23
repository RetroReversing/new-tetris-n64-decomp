s32 func_80073C60(void *);
s32 drawCharacterPortrait(void *);
s32 drawWonderSceneOverlay(void *);
s32 func_80083560();
extern u8 activePlayerCount;

void func_8007434C(void *arg0) {
    if (*((u8 *)arg0 + 1) != 0) {
        func_80073C60(arg0);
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
        func_80083560("Invalid player count for HotPotato", "HotPotato_Render(), hotpotato.c");
        break;
    }
}
