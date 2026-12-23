#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 hasValidAiPlacement(s32);
void getPieceBounds(u8 *, s32, s32, u8 *);
s16 scoreAiPiecePlacement(u8, s8);
void placePieceOnBoard(u8, u8, u8, s32);
void clearSidewaysPiecePreview(void);
void sortDisplayListEntries(s32);
extern s32 gAiPlacementData;
extern u8 *aiScrollerAssetBuffer;
extern s32 *sidewaysPiecePreviewAllocation;
typedef struct { u8 b[3]; } Ent;
typedef struct { Ent e[400]; } Tbl;

/** Builds and sorts display entries for the AI's candidate piece placements. */
void func_80040F9C(u8 player, u8 board, s8 mode)
{
  register u8 temp_s0;
  register u8 temp_s1;
  register u8 temp_s2;
  register u8 var_s3;
  register u8 var_s4;
  register u8 var_s5;
  register u8 *temp_s6;
  register u8 *temp_s7;
  clearSidewaysPiecePreview();
  var_s3 = 0;
  var_s4 = 0;
  if (var_s3 < ((u8 *)aiScrollerAssetBuffer)[board])
  {
    loop_1:
    if (var_s4 >= 0xC8)
    {
      var_s4 = 0xC8;
    }
    else
    {
      temp_s7 = (u8 *)&((Tbl *)aiScrollerAssetBuffer)[board].e[var_s3];
      temp_s0 = temp_s7[2];
      temp_s1 = temp_s7[3];
      temp_s2 = temp_s7[4];
      temp_s7 += 2;
      placePieceOnBoard(temp_s0, temp_s1, temp_s2, 8);
      temp_s6 = ((u8 *) (*sidewaysPiecePreviewAllocation)) + (var_s4 * 8);
      temp_s6[2] = temp_s0;
      temp_s6[3] = temp_s1;
      temp_s6[4] = temp_s2;
      *((s16 *) temp_s6) = scoreAiPiecePlacement(player, mode);
      if ((player == 0) && (hasValidAiPlacement(gAiPlacementData + 0x2E) == 0))
      {
        *((s16 *) temp_s6) = (s16) ((*((s16 *) temp_s6)) - 0x32);
      }
      getPieceBounds(temp_s6 + 5, 0, 0, temp_s6 + 6);
      var_s4++;
      placePieceOnBoard(temp_s0, temp_s1, temp_s2, 7);
      var_s3++;
      if (var_s3 < ((u8 *)aiScrollerAssetBuffer)[board])
      {
        goto loop_1;
      }
    }

  }
  sortDisplayListEntries(var_s4);
}
