#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct 
{
  char b[4];
} U4;
extern u32 reportAssertionFailure(s32 *, s32 *, s32);
extern void *initializeFallingPieceVerticalExtent(void *);
extern void *setGameSessionStatus(s32);
extern void *initializeGameSessionSettings(void *, void *, void *, void *);
extern void *applyGarbageInsertMode(void *, void *);
extern void *scaleSessionPosition(void *, void *);
extern void *initializePlayfieldGraphics(u8);
extern void *initializeGamePiecePair(void *, s32 *, s32, s32, s32);
extern void *initializeGameStateBuffers(void);
extern void *initializeWonderPieceState(void);
extern void *initializeGameSessionScroller(void *, void *, void *);
extern void writeGameSessionFields(u8 *, U4, s16);
extern void *initializeTrailSystem(void *, s32);
extern void *synchronizeLinkCableInputQueue(void *, s32 *);
extern void *initializePlayerLandfillRenderState(u8, u8, s32);
extern void *updateLandfillPieceRenderState(u8, s32);
extern s32 allocateLandfillRenderState(void);
extern void *initializePlayerPieceState(s32, s32 *);
extern void *storeByteAtOffsetZero(s32, s32);
extern u8 numberOfActivePlayers;
extern u8 D_8011EF21;
extern void *gCurrentTrail;
extern void *playerLandfillRenderStates;
extern s32 D_8011FC80;
/**
 * Initializes a game session from its settings, including player state, board graphics, and
 * mode-specific controls. It stores the session index and resets the gameplay state before returning.
 */
void func_800547F0(u8 *gameSession, void *gameSettings)
{
  s32 randomSeed;
  register u8 playerIndex;
  register u8 opponentCount;
  U4 tileSize;
  randomSeed = *((s32 *) gameSettings);
  *((u8 *) (gameSession + 0)) = 1;
  *((u8 *) (gameSession + 2)) = 1;
  *((u8 *) (gameSession + 3)) = 0;
  *((u8 *) (gameSession + 4)) = 1;
  synchronizeLinkCableInputQueue(gameSession + 0x6690, &randomSeed);
  initializeTrailSystem(gameSession + 0x7D0, *((s32 *) (((s8 *) gameSettings) + 4)));
  initializePlayfieldGraphics(*((u8 *) (((s8 *) gameSettings) + 8)));
  initializeGameSessionScroller(gameSession + 0x830, gameSession + 0x6690, gameSession + 0x7D0);
  initializeGamePiecePair(gameSession + 0x51F0, &randomSeed, 0xA, 0x14, *((u8 *) (((s8 *) gameSettings) + 8)));
  initializeWonderPieceState();
  initializeGameStateBuffers();
  applyGarbageInsertMode(gameSession, gameSettings);
  initializeFallingPieceVerticalExtent(gameSession + 0x6808);
  scaleSessionPosition(&tileSize, gameSession + 0x6750);
  writeGameSessionFields(gameSession + 0x6838, tileSize, ((s32) (*((u16 *) (((s8 *) gCurrentTrail) + 2)))) >> 8);
  initializeGameSessionSettings(gameSession + 8, gameSession + 0x51F0, gameSession + 0x6840, gameSession + 0x6838);
  *((s32 *) (((s8 *) gameSession) + 0x674C)) = allocateLandfillRenderState();
  D_8011FC80 = *((s32 *) (((s8 *) gameSession) + 0x674C));
  initializePlayerPieceState(*((s32 *) (((s8 *) gameSession) + 0x674C)), &randomSeed);
  switch (*((u8 *) (((s8 *) playerLandfillRenderStates) + 5)))
  {
  case 0:
    storeByteAtOffsetZero(D_8011FC80, 0);
    break;
  case 2:
    storeByteAtOffsetZero(D_8011FC80, 1);
    playerIndex = D_8011EF21;
    initializePlayerLandfillRenderState(playerIndex, playerIndex, 0);
    updateLandfillPieceRenderState(playerIndex, ((s32) (playerIndex + 1)) % ((s32) numberOfActivePlayers));
    if (numberOfActivePlayers == 2)
    {
      if (D_8011EF21 == 0)
      {
        updateLandfillPieceRenderState(0U, 1);
      }
      else
      {
        updateLandfillPieceRenderState(1U, 0);
      }
    }
    break;
  case 1:
    storeByteAtOffsetZero(D_8011FC80, 1);
    opponentCount = *((u8 *) (((s8 *) playerLandfillRenderStates) + 0x30));
    updateLandfillPieceRenderState(D_8011EF21, opponentCount);
    break;
  default:
    reportAssertionFailure("bad type", "tetris.c", 0x1F8);
    break;
  }
  *((s32 *) (((s8 *) gameSession) + 0x6818)) = 0;
  setGameSessionStatus(1);
}

