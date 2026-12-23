#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { s16 m0; } Rec_D_8011F210;
s32 initializeControllerMessageQueues(s32 *);
s32 getControllerInputByte(s32 *, s32);
u8 runControllerIoRequest(s32 *, s32);
s32 submitControllerPakCommand(s32 *, s32);
s32 initializeControllerTask(s32 *, s32, s32);
s32 sendControllerRequestAndWait(s32 *, s32);
s32 setWonderVideoBuffer(s32);
s32 selectHighResolutionVideoMode();
s32 clearWonderImageBuffers(s32, s32);
s32 loadWonderSceneAssets(s32, s32 *, s32);
s32 waitForGraphicsTaskCompletion(s32 *);
s32 updateControllerInput(void *);
s32 readControllerSample(void *);
extern s32 gVideoModeSelection;
extern u8 D_800CFE50;
extern s32 D_800CFE54;
extern s8 D_800CFE58;
extern u8 D_800CFE5C;
extern s16 pieceRenderDataInitialized;
extern s8 wonderSceneReady;
extern s32 D_8010DE40;
extern u8 D_801101A0;
extern u16 D_801103EE;
extern s32 D_80110584;
extern s32 D_80110588;
extern s32 D_8011EF54;
extern u8 *gCurrentAiPlacementTargetText;
extern s32 gWonderBackdropState;
/**
 * Updates controller input state and handles button events, including transitions into and out of
 * controller configuration actions.
 */
void func_8004A5F0(void)
{
  s32 sp1C;
  if (gVideoModeSelection == 0)
  {
    wonderSceneReady = 0xF;
    pieceRenderDataInitialized = 0;
    D_800CFE54 = 0;
    return;
  }
  if (readControllerSample(gCurrentAiPlacementTargetText + 4) != 0)
  {
    do
    {
      updateControllerInput(gCurrentAiPlacementTargetText + 4);
    }
    while (readControllerSample(gCurrentAiPlacementTargetText + 4) != 0);
  }
  *((s32 **) (((char *) gCurrentAiPlacementTargetText) + 0x1C)) = (s32 *) (*((s32 **) (((char *) gCurrentAiPlacementTargetText) + 0x18)));
  *((s32 *) (((char *) gCurrentAiPlacementTargetText) + 0x24)) = (s32) ((*(*((s32 **) (((char *) gCurrentAiPlacementTargetText) + 0x1C)))) & ((*((s32 *) (((char *) gCurrentAiPlacementTargetText) + 0x20))) ^ (-1)));
  *((s32 *) (((char *) gCurrentAiPlacementTargetText) + 0x20)) = (s32) (*(*((s32 **) (((char *) gCurrentAiPlacementTargetText) + 0x1C))));
  if (D_800CFE54 != 0)
  {
    if (!(D_801101A0 & 1))
    {
      selectHighResolutionVideoMode();
      setWonderVideoBuffer(1);
      loadWonderSceneAssets(8, &gWonderBackdropState, 1);
      waitForGraphicsTaskCompletion(&gWonderBackdropState);
      wonderSceneReady = 0;
      D_800CFE54 = 0;
      clearWonderImageBuffers(0x190, 0x12C);
      setWonderVideoBuffer(0);
      return;
    }
    if (D_800CFE5C & (1 << ((Rec_D_8011F210 *) gCurrentAiPlacementTargetText)->m0))
    {
      D_80110584 = ((Rec_D_8011F210 *) gCurrentAiPlacementTargetText)->m0;
      D_80110588 = getControllerInputByte(&D_8010DE40, D_80110584);
      D_800CFE5C = D_800CFE5C & (~(1 << D_80110584));
      if (!((long) ((u8)D_800CFE5C)))
      {
        D_800CFE54 = 5;
      }
      if ((!(D_80110588 & 2)) || ((initializeControllerMessageQueues(&D_8010DE40), initializeControllerMessageQueues(&D_8010DE40), initializeControllerMessageQueues(&D_8010DE40), D_80110588 = getControllerInputByte(&D_8010DE40, D_80110584), 0 == (D_80110588 & 2))))
      {
        if ((D_80110588 & 1) && (!(D_80110588 & 2)))
        {
          D_800CFE50 = 0;
          D_800CFE50 = runControllerIoRequest(&D_8010DE40, D_80110584);
          if (((((((s32) D_800CFE50) >> 4) & 0xF) == 0xA) || (((((s32) D_800CFE50) >> 4) & 0xF) == 3)) || (((((s32) D_800CFE50) >> 4) & 0xF) == 4))
          {
            if (D_801103EE & (1 << D_80110584))
            {
              D_800CFE50 = 0;
              goto block_30;
            }
            sp1C = sendControllerRequestAndWait(&D_8010DE40, D_80110584);
            if (sp1C == 0)
            {
              D_800CFE50 = 0;
              goto block_30;
            }
            D_800CFE50 = runControllerIoRequest(&D_8010DE40, D_80110584);
            wonderSceneReady = 0xE;
            D_800CFE54 = 0;
            pieceRenderDataInitialized = 4;
            return;
          }
          if (((submitControllerPakCommand(&D_8010DE40, D_80110584) & 0xFF) >= 0x10) || (initializeControllerTask(&D_8010DE40, 0, D_80110584) < 0x100))
          {
            if ((*((s32 *) (((s8 *) (&D_8011EF54)) + (D_80110584 * 0xB8)))) & 0x1000)
            {
              D_800CFE58 = 1;
            }
            else
            {
              D_800CFE58 = 0;
            }
            wonderSceneReady = 0xE;
            D_800CFE54 = 0;
            pieceRenderDataInitialized = 4;
            return;
          }
          D_800CFE50 = 0;
          goto block_30;
        }
        block_30:
        if (!(*((s32 *) (((s8 *) (&D_8011EF54)) + (D_80110584 * 0xB8))) & 0x1000) && D_800CFE50 == 0) goto block_43;
          if (!((*((s32 *) (((s8 *) (&D_8011EF54)) + (D_80110584 * 0xB8)))) & 0x4000))
        {
          D_800CFE58 = 1;
          D_80110584 = (s32) (*((s16 *) (((char *) gCurrentAiPlacementTargetText) + 0)));
          if (gVideoModeSelection == 0)
          {
            wonderSceneReady = 0xF;
            pieceRenderDataInitialized = 0;
            return;
          }
          if (D_80110588 & 1)
          {
            D_80110588 = runControllerIoRequest(&D_8010DE40, D_80110584) >> 4;
            if (D_80110588 & 0xF)
            {
              if (sendControllerRequestAndWait(&D_8010DE40, D_80110584) == 0)
              {
                D_800CFE54 -= 1;
                return;
              }
              if (D_801103EE & (1 << D_80110584))
              {
                D_800CFE54 -= 1;
              }
              return;
            }
            wonderSceneReady = 0xE;
            D_800CFE54 = 0;
          }
          pieceRenderDataInitialized = 4;
        }
      }
    }
    else
    {
      block_43:
      D_800CFE58 = 0;

      if (D_800CFE54 == 5)
      {
        D_800CFE54 = 0;
        wonderSceneReady = 2;
      }
    }
  }
}


