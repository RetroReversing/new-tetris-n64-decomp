s32 initializeWonderViewer(s8 arg0, s32 arg1, u8 arg2);
void resetPauseMenuState(s32 *arg0);
void updateGameplayPlayers(s32 *arg0);
void renderAllPlayers(s32 *arg0);
void updatePlayerResultsAndRecords(void);
void func_800721A4(void);
s32 func_800721D8(void);
void func_80072248(void);
s32 getGameUpdateDelta(void);
extern s8 D_800CF838;
extern s8 D_800CFD48;
extern u8 wonderSceneReady;
extern u8 *D_800D05C0;
extern s8 D_801109F0;
extern s32 gFrameDelta;
extern s32 D_80110A00;

void func_8006CC80(void) {
    register s32 temp_s0;

    temp_s0 = func_800721D8();
    gFrameDelta = getGameUpdateDelta();
    updateGameplayPlayers(&D_80110A00);
    renderAllPlayers(&D_80110A00);
    func_80072248();
    switch (temp_s0) {
    case 1:
        func_800721A4();
        resetPauseMenuState(&D_80110A00);
        wonderSceneReady = 9;
        D_800CFD48 = 1;
        break;
    case 2:
        temp_s0 = D_800D05C0[0x89];
        func_800721A4();
        D_801109F0 = 9;
        wonderSceneReady = 8;
        D_800CFD48 = 1;
        initializeWonderViewer(D_800CF838, 0, temp_s0);
        break;
    case 4:
        func_800721A4();
        updatePlayerResultsAndRecords();
        break;
    }
}
