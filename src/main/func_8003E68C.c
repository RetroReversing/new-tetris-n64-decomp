#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { u8 x, y, z; } AiPos;
typedef struct { u8 pad[0x78]; u8 bits; u8 rest[0xA28 - 0x79]; } AiPlayer;
extern u8 gAiPiecePatternMasks[];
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
/** Searches candidate AI placements and recursively checks whether each placement leaves a valid matching pattern. It updates the score for trail shapes and restores the active piece visuals before returning. */
s32 func_8003E68C(AiPos *boardOrigin, u8 requiredPieceCount, u8 requiredColor, u8 requiredPattern, s16 *score, u8 difficulty)
{
  register u8 index;
  register u8 savedShape;
  register u8 candidateShape;
  register u8 column;
  register u8 rotation;
  register u8 rowOffset;
  register u8 *boardCell;
  u8 trailShapeMasks[4];
  u8 placementRow;
  u8 pieceCount;
  u8 placementColor;
  u8 piecePattern;
  s8 piecePatternCells[16];
  if (requiredColor != 3)
  {
    return 1;
  }
  for (index = 0; index < 4; index++)
  {
    trailShapeMasks[index] = 1 << gMultisquareTrailVertices[index].bits;
  }
  savedShape = gCurrentFallingPiece[0x13];
  for (candidateShape = 0; candidateShape < 7; candidateShape++)
  {
    for (index = 0; index < 5; index++)
    {
      if (gAiPiecePatternMasks[index] == (requiredPattern | candidateShape))
      {
        break;
      }
    }
    if (index == 5)
    {
      for (index = 0; index < 0x13; index++)
      {
        if (gAiPiecePatternMasks[index] & (requiredPattern | candidateShape))
        {
          break;
        }
      }
    }
    if (index != 0x13)
    {
      initializePieceVisuals(candidateShape);
      for (column = boardOrigin->x; column < boardOrigin->x + 4; column++)
      {
        for (rotation = 0; rotation < 4; rotation++)
        {
          placementRow = boardOrigin->y + 3;
          while ((findAiPlacementForPiece(column, &placementRow, rotation, difficulty) != 0) && (placementRow >= boardOrigin->y))
          {
            placePieceOnBoard(column, placementRow, rotation, 8);
            if ((validatePiecePlacement(boardOrigin->x, boardOrigin->y, &pieceCount, &placementColor, &piecePattern) != 0) && (pieceCount == requiredPieceCount) && (requiredColor != placementColor) && (requiredPattern != piecePattern))
            {
              for (rowOffset = 0; rowOffset < 4; rowOffset++)
              {
                for (index = 0; index < 4; index++)
                {
                  piecePatternCells[(index * 4) + rowOffset] = 0;
                }
              }
              if (!(countConnectedBoardCells(piecePatternCells, boardOrigin->x, boardOrigin->y, boardOrigin->x, boardOrigin->y) % 4))
              {
                for (rowOffset = 0; rowOffset < 4; rowOffset++)
                {
                  for (index = 0; index < 4; index++)
                  {
                    boardCell = (u8 *) &gBoardCells->e[(index + boardOrigin->x) + (rowOffset + boardOrigin->y) * 10];
                    if (boardCell[0] == 7)
                    {
                      piecePatternCells[(index * 4) + rowOffset] = -1;
                    }
                    else
                    {
                      piecePatternCells[(index * 4) + rowOffset] = boardCell[1];
                    }
                  }
                }
                if (pieceCount == 0)
                {
                  for (index = 0; index < 5; index++)
                  {
                    if ((countMatchingPiecePatterns(piecePatternCells, 0, piecePattern, index) != 0) && (func_8003E68C(boardOrigin, pieceCount, placementColor, piecePattern, score, difficulty) != 0))
                    {
                      for (rowOffset = 0; rowOffset < 4; rowOffset++)
                      {
                        if (trailShapeMasks[rowOffset] == candidateShape)
                        {
                          *score += 0x14;
                          break;
                        }
                      }
                      placePieceOnBoard(column, placementRow, rotation, 7);
                      initializePieceVisuals(savedShape);
                      return 1;
                    }
                  }
                }
                for (index = 0; index < 0x13; index++)
                {
                  if ((countMatchingPiecePatterns(piecePatternCells, 1, piecePattern, index) != 0) && (func_8003E68C(boardOrigin, pieceCount, placementColor, piecePattern, score, difficulty) != 0))
                  {
                    for (rowOffset = 0; rowOffset < 4; rowOffset++)
                    {
                      if (trailShapeMasks[rowOffset] == candidateShape)
                      {
                        *score += 0x14;
                        break;
                      }
                    }
                    placePieceOnBoard(column, placementRow, rotation, 7);
                    initializePieceVisuals(savedShape);
                    return 1;
                  }
                }
              }
            }
            placePieceOnBoard(column, placementRow, rotation, 7);
            if ((placementRow == 0) || (hasNoBlockedCellsInColumn(column, placementRow) != 0))
            {
              break;
            }
            placementRow--;
          }
        }
      }
    }
  }
  *score = 0;
  initializePieceVisuals(savedShape);
  return 0;
}
