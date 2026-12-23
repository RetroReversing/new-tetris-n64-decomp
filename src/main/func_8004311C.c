#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void resetControllerInputStates(void *);
void movePieceLeftWithWallKick(void *);
void tryMovePieceDown(void *);
void raisePieceUntilBlocked(void *);
s32 getGameUpdateDelta(void);
s32 buildAiPlacementPlan();
s32 updatePieceSwapAnimation(s32, void *);
s32 checkPieceMoveAndTrigger(void *, s32);
extern volatile u8 *gAiPlacementData;
extern u8 D_800E1F51;
extern u8 D_800E1F54;
extern u8 **D_8011EB2C;
extern s32 aiPlacementTextBuffers;
extern s32 gCurrentAiPlacementTargetText;
extern s32 D_8011F230;
extern void *gCurrentFallingPiece;
typedef struct 
{
  u8 m0;
  u8 m1;
  char pad2[0x1];
  u8 m3;
  u8 m4;
  s8 m5;
} Rec_func_8004311C_D_800C5E04;
typedef struct 
{
  char pad0[0x88];
  s32 m88;
  s32 m8C;
} Rec_func_8004311C_temp_s3;
typedef struct 
{
  u8 m0;
  char pad1[0x5];
  s16 m6;
  s16 m8;
  u8 mA;
  char padB[0x6];
  s8 m11;
  s8 m12;
  u8 m13;
} Rec_func_8004311C_D_8011FB70;
typedef struct 
{
  u8 m0;
  s8 m1;
  u8 m2;
  u8 m3;
} Rec_func_8004311C_temp_s1;
/**
 * Processes gameplay controller input, dispatching movement and action commands when the input repeat
 * timer expires.
 */
void func_8004311C(void)
{
  register s8 temp_s0;
  register u8 *temp_s1;
  register s16 temp_s2;
  register void *temp_s3;
  register s32 temp_s4;
  u8 temp_t8;
  u8 temp_t8_2;
  temp_s3 = (void *) (gCurrentAiPlacementTargetText + 0x28);
  if (!((((((s32) gAiPlacementData) != ((s32) NULL)) && (((s32) (((u8 *) (&aiPlacementTextBuffers)) + (((Rec_func_8004311C_D_800C5E04 *) gAiPlacementData)->m0 * 0xB8))) == ((s32) gCurrentAiPlacementTargetText))) && ((*((u8 *) (((char *) (*((&D_8011EB2C) + ((Rec_func_8004311C_D_800C5E04 *) gAiPlacementData)->m0))) + 2))) != 0)) && (((Rec_func_8004311C_D_800C5E04 *) gAiPlacementData)->m4 != 0)))
  {
  }
  else
  {
    if (((Rec_func_8004311C_D_800C5E04 *) gAiPlacementData)->m4 == 1)
    {
      buildAiPlacementPlan();
      ((Rec_func_8004311C_D_800C5E04 *) gAiPlacementData)->m4 = 2U;
    }
    if ((((Rec_func_8004311C_temp_s3 *) temp_s3)->m88 != 0x1000) && (((Rec_func_8004311C_temp_s3 *) temp_s3)->m8C != 0x1000))
    {
      resetControllerInputStates(temp_s3);
    }
    temp_s1 = (gAiPlacementData + 6) + (((Rec_func_8004311C_D_800C5E04 *) gAiPlacementData)->m5 * 4);
    if (((s32) D_800E1F51) < ((s32) ((Rec_func_8004311C_D_800C5E04 *) gAiPlacementData)->m3))
    {
      temp_s4 = getGameUpdateDelta();
      D_800E1F51 += temp_s4;
      return;
    }
    D_800E1F51 = 0;
    temp_s2 = ((Rec_func_8004311C_D_8011FB70 *) gCurrentFallingPiece)->m8;
    switch (((Rec_func_8004311C_temp_s1 *) temp_s1)->m3)
    {
      case 5:
        if ((((Rec_func_8004311C_D_8011FB70 *) gCurrentFallingPiece)->m0 == 1) && (((Rec_func_8004311C_temp_s1 *) temp_s1)->m0 == (*((Rec_func_8004311C_D_8011FB70 *) gCurrentFallingPiece)).m13))
      {
        updatePieceSwapAnimation(D_8011F230 + 0x51F0, gCurrentFallingPiece);
        return;
      }
        if (((Rec_func_8004311C_D_8011FB70 *) gCurrentFallingPiece)->m0 == 1)
      {
        ((Rec_func_8004311C_D_800C5E04 *) gAiPlacementData)->m5 = (s8) (((Rec_func_8004311C_D_800C5E04 *) gAiPlacementData)->m5 - 1);
        return;
      }
        break;

      case 6:
        if ((D_800E1F54 != 0) || (((Rec_func_8004311C_D_800C5E04 *) gAiPlacementData)->m1 & 0x10))
      {
        raisePieceUntilBlocked(gCurrentFallingPiece);
        return;
      }
        if ((temp_s2 < 0x3C) && (((Rec_func_8004311C_D_8011FB70 *) gCurrentFallingPiece)->m12 < ((Rec_func_8004311C_temp_s1 *) temp_s1)->m1))
      {
        if (((Rec_func_8004311C_D_800C5E04 *) gAiPlacementData)->m1 & 0x20)
        {
          ((Rec_func_8004311C_D_8011FB70 *) gCurrentFallingPiece)->m6 = 0x100;
          return;
        }
        if (((Rec_func_8004311C_D_800C5E04 *) gAiPlacementData)->m1 & 0x40)
        {
          ((Rec_func_8004311C_D_8011FB70 *) gCurrentFallingPiece)->m8 = 0x40;
          ((Rec_func_8004311C_D_8011FB70 *) gCurrentFallingPiece)->m6 = (s16) ((Rec_func_8004311C_D_8011FB70 *) gCurrentFallingPiece)->m8;
          return;
        }
      }
        break;

      case 0:
        if (((temp_s2 < 0x3C) && ((D_800E1F54 != 0) || (((Rec_func_8004311C_D_800C5E04 *) gAiPlacementData)->m1 & 0x40))) && ((((Rec_func_8004311C_temp_s1 *) temp_s1)->m1 - 1) >= ((Rec_func_8004311C_D_8011FB70 *) gCurrentFallingPiece)->m12))
      {
        ((Rec_func_8004311C_D_8011FB70 *) gCurrentFallingPiece)->m8 = 0x40;
        ((Rec_func_8004311C_D_8011FB70 *) gCurrentFallingPiece)->m6 = (s16) ((Rec_func_8004311C_D_8011FB70 *) gCurrentFallingPiece)->m8;
        return;
      }
        if (((Rec_func_8004311C_D_8011FB70 *) gCurrentFallingPiece)->m12 >= ((Rec_func_8004311C_temp_s1 *) temp_s1)->m1)
      {
        ((Rec_func_8004311C_D_800C5E04 *) gAiPlacementData)->m5 = (s8) (((Rec_func_8004311C_D_800C5E04 *) gAiPlacementData)->m5 - 1);
        return;
      }
        break;

      case 1:
        temp_s0 = ((Rec_func_8004311C_temp_s1 *) temp_s1)->m0 - ((Rec_func_8004311C_D_8011FB70 *) gCurrentFallingPiece)->m11;
        if (((D_800E1F54 != 0) || (((Rec_func_8004311C_D_800C5E04 *) gAiPlacementData)->m1 & 0x80)) && (temp_s0 >= 2))
      {
        tryMovePieceDown(gCurrentFallingPiece);
        tryMovePieceDown(gCurrentFallingPiece);
        return;
      }
        if (temp_s0 > 0)
      {
        tryMovePieceDown(gCurrentFallingPiece);
        return;
      }
        ((Rec_func_8004311C_D_800C5E04 *) gAiPlacementData)->m5 = (s8) (((Rec_func_8004311C_D_800C5E04 *) gAiPlacementData)->m5 - 1);
        return;

      case 2:
        temp_s0 = ((Rec_func_8004311C_D_8011FB70 *) gCurrentFallingPiece)->m11 - ((Rec_func_8004311C_temp_s1 *) temp_s1)->m0;
        if (((D_800E1F54 != 0) || (((Rec_func_8004311C_D_800C5E04 *) gAiPlacementData)->m1 & 0x80)) && (temp_s0 >= 2))
      {
        movePieceLeftWithWallKick(gCurrentFallingPiece);
        movePieceLeftWithWallKick(gCurrentFallingPiece);
        return;
      }
        if (temp_s0 > 0)
      {
        movePieceLeftWithWallKick(gCurrentFallingPiece);
        return;
      }
        ((Rec_func_8004311C_D_800C5E04 *) gAiPlacementData)->m5 = (s8) (((Rec_func_8004311C_D_800C5E04 *) gAiPlacementData)->m5 - 1);
        return;

      case 3:
        if (((Rec_func_8004311C_D_8011FB70 *) gCurrentFallingPiece)->mA != ((Rec_func_8004311C_temp_s1 *) temp_s1)->m2)
      {
        checkPieceMoveAndTrigger(gCurrentFallingPiece, 1);
        return;
      }
        ((Rec_func_8004311C_D_800C5E04 *) gAiPlacementData)->m5 = (s8) (((Rec_func_8004311C_D_800C5E04 *) gAiPlacementData)->m5 - 1);
        return;

      case 4:
        if (((Rec_func_8004311C_D_8011FB70 *) gCurrentFallingPiece)->mA != ((Rec_func_8004311C_temp_s1 *) temp_s1)->m2)
      {
        checkPieceMoveAndTrigger(gCurrentFallingPiece, -1);
        return;
      }
        ((Rec_func_8004311C_D_800C5E04 *) gAiPlacementData)->m5 = (s8) (((Rec_func_8004311C_D_800C5E04 *) gAiPlacementData)->m5 - 1);
        break;

    }

  }
}


