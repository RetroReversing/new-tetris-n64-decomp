#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 findAiMoveForPattern();
u8 countConnectedBoardCells();
s32 countMatchingPiecePatterns();
s32 getPieceBounds();
s32 placePieceOnBoard();
s32 validatePiecePlacement();
s32 reportGameError();
extern u8 D_800C55A0[];
typedef struct { u8 b[3]; } AiTri;
typedef struct { u8 count[2]; AiTri list[2][400]; } AiList;
typedef struct { s16 score; u8 b[6]; } AiScore;
typedef struct { u8 pad0; s8 sel[6]; AiTri pos[1]; } AiPiece;
extern AiList *aiScrollerAssetBuffer;
typedef struct { AiTri c[200]; } AiGrid;
typedef struct { AiTri c[20][10]; } AiGrid2;
typedef struct { u8 x, y, z; } AiPos;
extern AiTri *gBoardCells;
extern s32 *sidewaysPiecePreviewAllocation;
/**
 * Evaluates candidate AI piece placements against the board, scores the valid positions and appends
 * them to the score list. It returns early with a maximum-score entry when a placement completes the
 * board.
 */
s32 func_8003ED40(AiPiece *arg0, u8 arg1, u8 *arg2, u8 arg3, u8 arg4)
{
  register u8 var_s0;
  register u8 var_s1;
  register u8 var_s2;
  register u8 var_s3;
  register u8 *temp_s4;
  register u8 *temp_s5;
  register u8 *temp_s6;
  register u8 *base;
  u8 sp5B;
  u8 sp5A;
  u8 sp59;
  u8 sp58;
  u8 sp57;
  u8 sp56;
  u8 sp55;
  s16 sp52;
  s8 sp40[16];
  var_s1 = 0;
  var_s0 = *arg2;
  temp_s4 = arg0->pos[arg0->sel[arg1]].b;
  while (var_s1 < aiScrollerAssetBuffer->count[arg3])
  {
    if (var_s0 >= 0xC8)
    {
      reportGameError("NOT ENOUGH AI SCORES", "AISQUARELIST.C");
      *arg2 = var_s0 = 0xC8;
      return 0;
    }
    base = aiScrollerAssetBuffer->list[arg3][var_s1].b;
    sp5B = base[0];
    sp5A = *((s8 *) (base + 1));
    sp59 = base[2];
    if (((((*(temp_s4 + 0)) <= sp5B) && (((*(temp_s4 + 0)) + 3) >= sp5B)) && ((*(temp_s4 + 1)) <= sp5A)) && (sp5A <= ((*(temp_s4 + 1)) + 3)))
    {
      placePieceOnBoard(sp5B, sp5A, sp59, 8);
      sp52 = 0;
      if (validatePiecePlacement(*(temp_s4 + 0), *(temp_s4 + 1), &sp56, &sp58, &sp57) != 0)
      {
        if (sp58 == 4)
        {
          temp_s5 = (u8 *) &((AiScore *) *sidewaysPiecePreviewAllocation)[var_s0];
          *(temp_s5 + 2) = sp5B;
          *(temp_s5 + 3) = sp5A;
          *(temp_s5 + 4) = sp59;
          *((s16 *) (temp_s5 + 0)) = 0x7FFF;
          getPieceBounds(temp_s5 + 5, 0, 0, temp_s5 + 6);
          placePieceOnBoard(sp5B, sp5A, sp59, 7);
          var_s0++;
          *arg2 = var_s0;
          return 1;
        }
        for (var_s3 = 0; var_s3 < 4; var_s3++)
        {
          for (var_s2 = 0; var_s2 < 4; var_s2++)
          {
            sp40[(var_s2 * 4) + var_s3] = 0;
          }

        }

        if (!(countConnectedBoardCells(sp40, *(temp_s4 + 0), *(temp_s4 + 1), *(temp_s4 + 0), *(temp_s4 + 1)) % 4))
        {
          for (var_s3 = 0; var_s3 < 4; var_s3++)
          {
            for (var_s2 = 0; var_s2 < 4; var_s2++)
            {
              temp_s6 = (u8 *) &((AiPos *) gBoardCells)[(var_s2 + ((AiPos *) temp_s4)->x) + (var_s3 + ((AiPos *) temp_s4)->y) * 10];
              if ((*(temp_s6 + 0)) == 7)
              {
                sp40[(var_s2 * 4) + var_s3] = -1;
              }
              else
              {
                sp40[(var_s2 * 4) + var_s3] = *(temp_s6 + 1);
              }
            }

          }

          if (sp56 == 0)
          {
            for (var_s2 = 0; var_s2 < 5; var_s2++)
            {
              if ((countMatchingPiecePatterns(sp40, 0, sp57, var_s2) != 0) && (findAiMoveForPattern(temp_s4, 0, sp58, sp57, &sp52, (s32) arg4) != 0))
              {
                sp52 += 0x14;
              }
            }

          }
          for (var_s2 = 0; var_s2 < 0x13; var_s2++)
          {
            sp55 = countMatchingPiecePatterns(sp40, 1, sp57, var_s2);
            if ((sp55 != 0) && (findAiMoveForPattern(temp_s4, 1, sp58, sp57, &sp52, (s32) arg4) != 0))
            {
              sp52 += sp55 * 0xA;
            }
          }

          if (sp52 != 0)
          {
            sp52 += D_800C55A0[sp58];
          }
        }
      }
        if (sp52 != 0)
        {
          temp_s5 = (u8 *) &((AiScore *) *sidewaysPiecePreviewAllocation)[var_s0];
          *(temp_s5 + 2) = sp5B;
          *(temp_s5 + 3) = sp5A;
          *(temp_s5 + 4) = sp59;
          *((s16 *) (temp_s5 + 0)) = sp52;
          getPieceBounds(temp_s5 + 5, 0, 0, temp_s5 + 6);
          var_s0++;
        }
        placePieceOnBoard(sp5B, sp5A, sp59, 7);
    }
    var_s1++;
  }

  *arg2 = var_s0;
  return 0;
}


