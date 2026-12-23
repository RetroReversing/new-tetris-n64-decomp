#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
#define F(expr, type, off) (*(type *)((s8 *)(expr) + (off)))
extern void updateHeldPieceAudioMorphs(s32, s32);
extern void toggleActivePieceMotionBuffer(void *, s32);
extern void updatePieceDisplayAndEffects(u8 *, s32);
extern s32 isPlayerPieceAtTarget(void *);
extern void advancePlayerMovementTimer(void *);
extern s32 movePieceUpWithWallKick(void *);
extern void checkFallingPieceLanding(void);
extern void processPieceMovementButtons(void *);
/**
 * Advances a player’s movement and eases its position and orientation toward target values for each
 * requested frame, then updates movement effects and returns the player's status byte.
 */
u8 func_800677B8(u8 *player, volatile int frameCount)
{
  register void *positionState;
  register s16 targetX;
  register s16 targetY;
  register s16 targetAngle;
  register s16 targetHeight;
  positionState = player + 0x20;
  toggleActivePieceMotionBuffer(player + 0x518, frameCount);
  updateHeldPieceAudioMorphs((s32)(player + 0x20), frameCount);
  if (frameCount != 0)
  {
    loop_1:
    if ((*((u8 *) (((s8 *) player) + 0))) == 1)
    {
      goto dummy_label_408170;
      dummy_label_408170: ;
      *((u8 *) (((s8 *) player) + 1)) = 0U;
      *((u8 *) (((s8 *) player) + 3)) = (u8) ((*((s16 *) (((s8 *) positionState) + 0x10))) >= (((*((s8 *) (((s8 *) player) + 0x12))) << 8) - (*((s16 *) (((s8 *) player) + 6)))));
      processPieceMovementButtons(player);
      targetX = ((*((s8 *) (((s8 *) player) + 0xF))) << 8) + 0x80;
      targetY = ((*((s8 *) (((s8 *) player) + 0x10))) << 8) + 0x80;
      if ((*((s16 *) (((s8 *) positionState) + 0xA))) < targetX)
      {
        if ((*((s16 *) (((s8 *) positionState) + 0xA))) < (targetX - 0x40))
        {
          *((s16 *) (((s8 *) positionState) + 0xA)) = (s16) ((*((s16 *) (((s8 *) positionState) + 0xA))) + 0x40);
        }
        else
        {
          *((s16 *) (((s8 *) positionState) + 0xA)) = targetX;
        }
      }
      if ((*((s16 *) (((s8 *) positionState) + 0xC))) < targetY)
      {
        if ((*((s16 *) (((s8 *) positionState) + 0xC))) < (targetY - 0x40))
        {
          *((s16 *) (((s8 *) positionState) + 0xC)) = (s16) ((*((s16 *) (((s8 *) positionState) + 0xC))) + 0x40);
        }
        else
        {
          *((s16 *) (((s8 *) positionState) + 0xC)) = targetY;
        }
      }
      if (targetX < (*((s16 *) (((s8 *) positionState) + 0xA))))
      {
        if ((targetX + 0x40) < (*((s16 *) (((s8 *) positionState) + 0xA))))
        {
          *((s16 *) (((s8 *) positionState) + 0xA)) = (s16) ((*((s16 *) (((s8 *) positionState) + 0xA))) - 0x40);
        }
        else
        {
          *((s16 *) (((s8 *) positionState) + 0xA)) = targetX;
        }
      }
      if (targetY < (*((s16 *) (((s8 *) positionState) + 0xC))))
      {
        if ((targetY + 0x40) < (*((s16 *) (((s8 *) positionState) + 0xC))))
        {
          *((s16 *) (((s8 *) positionState) + 0xC)) = (s16) ((*((s16 *) (((s8 *) positionState) + 0xC))) - 0x40);
        }
        else
        {
          *((s16 *) (((s8 *) positionState) + 0xC)) = targetY;
        }
      }
      targetAngle = (*((s8 *) (((s8 *) player) + 0x11))) << 8;
      targetHeight = (*((s8 *) (((s8 *) player) + 0x12))) << 8;
      if (targetAngle < (*((s16 *) (((s8 *) positionState) + 0xE))))
      {
        if ((targetAngle + 0x40) < (*((s16 *) (((s8 *) positionState) + 0xE))))
        {
          *((s16 *) (((s8 *) positionState) + 0xE)) = (s16) ((*((s16 *) (((s8 *) positionState) + 0xE))) - 0x40);
        }
        else
        {
          *((s16 *) (((s8 *) positionState) + 0xE)) = targetAngle;
        }
      }
      if ((*((s16 *) (((s8 *) positionState) + 0xE))) < targetAngle)
      {
        if ((*((s16 *) (((s8 *) positionState) + 0xE))) < (targetAngle - 0x40))
        {
          *((s16 *) (((s8 *) positionState) + 0xE)) = (s16) ((*((s16 *) (((s8 *) positionState) + 0xE))) + 0x40);
        }
        else
        {
          *((s16 *) (((s8 *) positionState) + 0xE)) = targetAngle;
        }
      }
      if (((s32) (*((u8 *) (((s8 *) player) + 0xE)))) > 0)
      {
        *((u16 *) (((s8 *) positionState) + 8)) = (u16) ((*((s16 *) (((s8 *) player) + 0xC))) + (*((u16 *) (((s8 *) positionState) + 8))));
        *((u8 *) (((s8 *) player) + 0xE)) = (u8) ((*((u8 *) (((s8 *) player) + 0xE))) - 1);
      }
      if ((*((u8 *) (((s8 *) player) + 3))) == 0)
      {
        advancePlayerMovementTimer(player);
      }
      else if (movePieceUpWithWallKick(player) != 0)
      {
        advancePlayerMovementTimer(player);
      }
      else
      {
        *((s16 *) (((s8 *) player) + 0x30)) = (s16) ((*((s8 *) (((s8 *) player) + 0x12))) << 8);
      }
      if (isPlayerPieceAtTarget(player) != 0)
      {
        if ((*((u8 *) (((s8 *) player) + 4))) == 0)
        {
          checkFallingPieceLanding();
        }
        else
        {
          *((u8 *) (((s8 *) player) + 4)) = (u8) ((*((u8 *) (((s8 *) player) + 4))) - 1);
        }
      }
      frameCount -= 1;
      if (frameCount != 0)
      {
        goto loop_1;
      }
    }
  }
  if ((*((u8 *) (((s8 *) player) + 0))) == 1)
  {
    updatePieceDisplayAndEffects(player, 1);
  }
  return *((u8 *) (((s8 *) player) + 1));
}

