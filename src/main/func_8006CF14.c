#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
void updateWonderSceneSequence(void);
void updateWonderSceneFrame(void);
void updateWonderSceneGameplay(void);
void func_8006CEDC(void);
void updateWonderHallOfFameTransition(void);
s32 dispatchHallOfFameMenuState();
s32 updateHallOfFameFlow();
s32 updateWonderViewerScene();
s32 renderWonderViewerScene();
s32 func_8004AD7C();
s32 updateRecordDisplay();
s32 updateGameplayScene();
s32 func_8007F344();
s32 updateLogoSequence();
s32 advanceWonderViewerScene();
s32 initializeVersusMenu(s32);
s32 updateGameFlowAndControllers();
extern s8 gWonderViewerConfig;
extern u8 wonderSceneReady;
extern s32 D_800D0554;
/**
 * Dispatches each frame to the handler for the active Wonder scene, or counts down the delay before
 * initializing versus mode.
 */
void func_8006CF14(void)
{
  register s32 dummy_reg;
  switch (wonderSceneReady)
  {
    case 0:
      updateWonderSceneSequence();
      return;

    case 14:
      func_8004AD7C();
      return;

    case 1:
      updateLogoSequence();
      return;

    case 2:
      updateWonderHallOfFameTransition();
      return;

    case 3:
      func_8007F344();
      return;

    case 4:
      updateGameFlowAndControllers();
      return;

    case 7:
      dispatchHallOfFameMenuState();
      updateHallOfFameFlow();
      return;

    case 8:
      updateWonderViewerScene();
      renderWonderViewerScene();
      return;

    case 11:
      updateGameplayScene();
      return;

    case 9:
      updateWonderSceneFrame();
      return;

    case 12:
      updateWonderSceneGameplay();
      return;

    case 16:
      advanceWonderViewerScene();
      return;

    case 13:
      func_8006CEDC();
      return;

    case 10:
      updateRecordDisplay();
      return;

    case 17:
      D_800D0554 = D_800D0554 - 1;
      if (D_800D0554 == 0)
    {
      D_800D0554 = 0x1E;
      wonderSceneReady = 4;
      initializeVersusMenu(0);
      gWonderViewerConfig = 1;
    }

    default:
      return;

  }

}

