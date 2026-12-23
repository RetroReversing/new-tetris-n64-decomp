void initializeLineClearAnimations(u8 *);
void updateMultiPlayerTurnState(u8 *, s32);
void initializeKeySpinVelocity(u8 *);
void func_8006C5C4(u8 *, s32);
void func_8006C644(u8 *);
void func_8006C690(u8 *, s32);
void func_8006CA90(void *);
void playPieceMoveSound(s32 *, s32 *, s32);
extern s32 D_800D3A90;
extern s32 D_801235B0;

/**
 * Dispatches the multiplayer player state to the handler for its current phase, then returns the
 * resulting action code.
 */
u8 updateMultiplayerPlayerState(u8 *playerState, s32 turnMode) {
    do {
        switch (playerState[0]) {
        case 2:
            func_8006CA90(playerState);
            break;
        case 3:
            initializeLineClearAnimations(playerState);
            playPieceMoveSound(&D_801235B0, &D_800D3A90, 8);
            playPieceMoveSound(&D_801235B0, &D_800D3A90, 0x14);
            break;
        case 4:
            updateMultiPlayerTurnState(playerState, turnMode);
            break;
        case 5:
            playPieceMoveSound(&D_801235B0, &D_800D3A90, 8);
            playPieceMoveSound(&D_801235B0, &D_800D3A90, 0x15);
            initializeKeySpinVelocity(playerState);
            break;
        case 6:
            func_8006C5C4(playerState, turnMode);
            break;
        case 7:
            func_8006C644(playerState);
            break;
        case 8:
            func_8006C690(playerState, turnMode);
            break;
        }
    } while (playerState[2] == 0);
    return playerState[1];
}
