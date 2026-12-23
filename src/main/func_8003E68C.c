#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
typedef struct { u8 x, y, z; } AiPos;
typedef struct { u8 pad[0x78]; u8 bits; u8 rest[0xA28 - 0x79]; } AiPlayer;
extern u8 D_800C55B0[];
typedef struct { AiPos e[200]; } AiBoard; extern AiBoard *gBoardCells;
extern u8 *gCurrentFallingPiece;
extern AiPlayer *gMultisquareTrailVertices;
u8 countConnectedBoardCells();
s32 countMatchingPiecePatterns();
s32 placePieceOnBoard();
s32 hasNoBlockedCellsInColumn();
s32 findAiPlacementForPiece();
s32 validatePiecePlacement();
s32 initializePieceVisuals();
s32 func_8003E68C(AiPos *arg0, u8 arg1, u8 arg2, u8 arg3, s16 *arg4, u8 arg5)
{
  register u8 i;
  register u8 saved;
  register u8 shape;
  register u8 x;
  register u8 rot;
  register u8 j;
  register u8 *cell;
  u8 sp58[4];
  u8 sp57;
  u8 sp56;
  u8 sp55;
  u8 sp54;
  s8 sp44[16];
  if (arg2 != 3)
  {
    return 1;
  }
  for (i = 0; i < 4; i++)
  {
    sp58[i] = 1 << gMultisquareTrailVertices[i].bits;
  }
  saved = gCurrentFallingPiece[0x13];
  for (shape = 0; shape < 7; shape++)
  {
    for (i = 0; i < 5; i++)
    {
      if (D_800C55B0[i] == (arg3 | shape))
      {
        break;
      }
    }
    if (i == 5)
    {
      for (i = 0; i < 0x13; i++)
      {
        if (D_800C55B0[i] & (arg3 | shape))
        {
          break;
        }
      }
    }
    if (i != 0x13)
    {
      initializePieceVisuals(shape);
      for (x = arg0->x; x < arg0->x + 4; x++)
      {
        for (rot = 0; rot < 4; rot++)
        {
          sp57 = arg0->y + 3;
          while ((findAiPlacementForPiece(x, &sp57, rot, arg5) != 0) && (sp57 >= arg0->y))
          {
            placePieceOnBoard(x, sp57, rot, 8);
            if ((validatePiecePlacement(arg0->x, arg0->y, &sp56, &sp55, &sp54) != 0) && (sp56 == arg1) && (arg2 != sp55) && (arg3 != sp54))
            {
              for (j = 0; j < 4; j++)
              {
                for (i = 0; i < 4; i++)
                {
                  sp44[(i * 4) + j] = 0;
                }
              }
              if (!(countConnectedBoardCells(sp44, arg0->x, arg0->y, arg0->x, arg0->y) % 4))
              {
                for (j = 0; j < 4; j++)
                {
                  for (i = 0; i < 4; i++)
                  {
                    cell = (u8 *) &gBoardCells->e[(i + arg0->x) + (j + arg0->y) * 10];
                    if (cell[0] == 7)
                    {
                      sp44[(i * 4) + j] = -1;
                    }
                    else
                    {
                      sp44[(i * 4) + j] = cell[1];
                    }
                  }
                }
                if (sp56 == 0)
                {
                  for (i = 0; i < 5; i++)
                  {
                    if ((countMatchingPiecePatterns(sp44, 0, sp54, i) != 0) && (func_8003E68C(arg0, sp56, sp55, sp54, arg4, arg5) != 0))
                    {
                      for (j = 0; j < 4; j++)
                      {
                        if (sp58[j] == shape)
                        {
                          *arg4 += 0x14;
                          break;
                        }
                      }
                      placePieceOnBoard(x, sp57, rot, 7);
                      initializePieceVisuals(saved);
                      return 1;
                    }
                  }
                }
                for (i = 0; i < 0x13; i++)
                {
                  if ((countMatchingPiecePatterns(sp44, 1, sp54, i) != 0) && (func_8003E68C(arg0, sp56, sp55, sp54, arg4, arg5) != 0))
                  {
                    for (j = 0; j < 4; j++)
                    {
                      if (sp58[j] == shape)
                      {
                        *arg4 += 0x14;
                        break;
                      }
                    }
                    placePieceOnBoard(x, sp57, rot, 7);
                    initializePieceVisuals(saved);
                    return 1;
                  }
                }
              }
            }
            placePieceOnBoard(x, sp57, rot, 7);
            if ((sp57 == 0) || (hasNoBlockedCellsInColumn(x, sp57) != 0))
            {
              break;
            }
            sp57--;
          }
        }
      }
    }
  }
  *arg4 = 0;
  initializePieceVisuals(saved);
  return 0;
}

