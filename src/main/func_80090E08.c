#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
#define BYTE(p, o) (*(u8 *)((s8 *)(p) + (o)))
#define PTR(p, o) (*(s32 **)((s8 *)(p) + (o)))
#define STOREB(v) (*(s8 *)((s8 *)(base + 0x7FFF) + 0x64F9) = (s8)(v))
void unloadWonderViewerMenuAssets(void);
s32 chooseRandomPieceVariant(s32, s32);
s32 getGameUpdateDelta(void);
void initializeAiPlayer(s32, s32, s32);
void initializeHallOfFameAnimation(s8);
void waitForAssetTransfers(void);
void initializeGameSession(s32, void *);
void updateControllerStates(void *, s32, s32);
void loadWonderPieceBackdrop(s32);
void preserveRenderCallArguments(s32, s32);
void updateNameEntry(char *, s32);
void initializeBackdropScene(s32);
void loadSfxBank(s32 *);
void updateLoadingScene(void);
extern s8 D_800CF830;
extern s8 gWonderViewerAssets;
extern s8 gWonderViewerConfig;
extern s8 wonderAssetLoadComplete;
extern s16 pieceRenderDataInitialized;
extern u8 wonderSceneReady;
extern char D_800D2D80[];
extern s32 pieceMoveSfxBankParameters[];
extern u8 eepromOperationState;
extern s32 D_800D3D20;
extern u8 D_800D3D34;
extern u8 D_800D3D94;
extern char D_800D3D98[];
extern u8 D_800D3D9C;
extern char D_800D5850[];
extern char D_800D5D48[];
extern char D_800DFC34[];
extern char D_800DFC4C[];
extern u8 D_801109F0;
extern char gWonderImageBuffer[];
extern u8 D_8011EAED;
extern u8 gControllerStatusByte;
extern char aiPlacementTextBuffers[];
extern s32 D_8011EF54[][46];
extern void *D_801291F4;
/**
 * Handles pending game flow transitions, updates controller selection state, and refreshes the four
 * player scene objects.
 */
void func_80090E08(void)
{
  s32 sp4C;
  s32 sp2C;
  void *sp44;
  void *sp40;
  void *sp3C;
  void *sp38;
  void *sp34;
  
  register s8 *base = gWonderImageBuffer;
  if (eepromOperationState == 1)
  {
    waitForAssetTransfers();
    unloadWonderViewerMenuAssets();
    wonderSceneReady = 9;
    if (gWonderViewerAssets >= 7)
    {
      STOREB(chooseRandomPieceVariant(0, 7));
    }
    else
    {
      STOREB(chooseRandomPieceVariant(0, gWonderViewerAssets));
    }
    loadWonderPieceBackdrop(BYTE(base + 0x7FFF, 0x64F9));
    loadSfxBank(pieceMoveSfxBankParameters);
    initializeGameSession(pieceRenderDataInitialized, D_800D3D98);
    if (D_800D3D20 != 0)
    {
      D_800D3D20 = 0;
    }
    eepromOperationState = 0;
    waitForAssetTransfers();
    return;
  }
  if (eepromOperationState == 3)
  {
    waitForAssetTransfers();
    unloadWonderViewerMenuAssets();
    if (chooseRandomPieceVariant(0, 0xA) < 8)
    {
      s32 sp30;
      wonderSceneReady = 0xC;
      D_8011EAED = 0;
      gControllerStatusByte = 0;
      if (gWonderViewerAssets >= 7)
      {
        STOREB(chooseRandomPieceVariant(0, 7));
      }
      else
      {
        STOREB(chooseRandomPieceVariant(0, gWonderViewerAssets));
      }
      loadWonderPieceBackdrop(BYTE(base + 0x7FFF, 0x64F9));
      loadSfxBank(pieceMoveSfxBankParameters);
      updateNameEntry(D_800D2D80, 0);
      initializeAiPlayer(1, 0, 6);
      pieceRenderDataInitialized = 1;
      initializeGameSession(1, D_800D3D98);
      eepromOperationState = 0;
      return;
    }
    wonderSceneReady = 3;
    gWonderViewerConfig = 1;
    wonderAssetLoadComplete = 1;
    return;
  }
  if (eepromOperationState == 2)
  {
    if (D_800D3D9C == 5)
    {
      waitForAssetTransfers();
      unloadWonderViewerMenuAssets();
    }
    if ((D_800D3D9C--) == 0)
    {
      D_800D3D9C = 0xA;
      initializeHallOfFameAnimation(D_800CF830);
      D_801109F0 = 4;
      wonderSceneReady = 7;
      eepromOperationState = 0;
    }
  }
  else
  {
    if (eepromOperationState == 4)
    {
      waitForAssetTransfers();
      unloadWonderViewerMenuAssets();
      wonderSceneReady = 0xD;
      initializeBackdropScene(1);
      eepromOperationState = 0;
      return;
    }
    if (eepromOperationState == 5)
    {
      waitForAssetTransfers();
      unloadWonderViewerMenuAssets();
      wonderSceneReady = 0x10;
      eepromOperationState = 0;
      return;
    }
    if (((void *) D_800D5D48) == D_801291F4)
    {
      sp44 = PTR(D_801291F4, 0xD8);
      sp40 = PTR(D_801291F4, 0x110);
      sp3C = PTR(D_801291F4, 0x148);
      sp38 = PTR(D_801291F4, 0x180);
      if (((((((BYTE(sp44, 0x5C) == 0xFF) && (BYTE(PTR(sp44, 8), 0xB) & 0x10)) && (BYTE(sp40, 0x5C) == 0xFF)) && (BYTE(sp3C, 0x5C) != 0xFF)) && (BYTE(sp38, 0x5C) != 0xFF)) || (((((BYTE(sp44, 0x5C) == 0xFF) && (BYTE(PTR(sp44, 8), 0xB) & 0x10)) && (BYTE(sp40, 0x5C) == 0xFF)) && (BYTE(sp3C, 0x5C) == 0xFF)) && (BYTE(sp38, 0x5C) != 0xFF))) || (((((BYTE(sp44, 0x5C) == 0xFF) && (BYTE(PTR(sp44, 8), 0xB) & 0x10)) && (BYTE(sp40, 0x5C) == 0xFF)) && (BYTE(sp3C, 0x5C) == 0xFF)) && (BYTE(sp38, 0x5C) == 0xFF)))
      {
        if (D_800D3D94 == 0)
        {
          D_800D3D34 = 1;
        }
        else
        {
          D_800D3D34 = 0;
        }
      }
      else
      {
        D_800D3D34 = 0;
      }
    }
    if (((void *) D_800D5850) == D_801291F4)
    {
      sp34 = PTR(D_801291F4, 0xD8);
      if (BYTE(sp34, 0x5C) == 0xFF)
      {
        if (BYTE(PTR(sp34, (int) 8), 0xB) & 0x10)
        {
          D_800D3D34 = 1;
        }
        else
        {
          D_800D3D34 = 0;
        }
      }
      else
      {
        D_800D3D34 = 0;
      }
    }
    sp4C = 0;
    do
    {
      s32 sp30;
      { void *sp24; sp24 = (void *) ((((s8 *) aiPlacementTextBuffers) + (sp4C * 0xB8)) + 0x28);
      *((s32 *) (((s8 *) sp24) + 0x88)) = *((s32 *) *((s32 **) ((((s8 *) aiPlacementTextBuffers) + (sp4C * 0xB8)) + 0x1C)));
      *((s32 *) (((s8 *) sp24) + 0x8C)) = D_8011EF54[sp4C][0];
      preserveRenderCallArguments((s32) D_800DFC34, (s32) D_800DFC4C);
      updateControllerStates(sp24, *((s32 *) (((s8 *) sp24) + 0x88)), getGameUpdateDelta()); }
    }
    while ((++sp4C) < 4);
    updateLoadingScene();
  }
}

