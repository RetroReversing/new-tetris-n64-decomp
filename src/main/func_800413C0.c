#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
typedef struct { u8 kind; u8 b; u8 c; } Cell;
typedef struct { s8 x[4]; s8 y[4]; } Shape;
typedef struct { Cell e[200]; s32 ids[3]; } Board;
typedef struct { u8 pad[0x13]; u8 shape; } Cur;
extern u32 getNextAvailableId(void *);
extern void func_80050800(void *, s32);
extern void func_80050840(void *, s32);
extern Shape D_800C5CF0[][4];
extern Board *gBoardCells;
extern Cur *gCurrentFallingPiece;
/**
 * Checks whether the selected piece fits at the board position, updates its cell IDs, then writes the
 * four piece cells.
 */
s32 func_800413C0(u8 boardX, u8 boardY, u8 rotation, u8 cellKind)
{
  register Shape *s0;
  register s8 i;
  register s8 x;
  register s8 y;
  register Cell *c;
  register u8 id;
  if (gCurrentFallingPiece->shape >= 7)
  {
    return 0;
  }
  s0 = &D_800C5CF0[gCurrentFallingPiece->shape][rotation];
  for (i = 0; i < 4; i++)
  {
    x = s0->x[i] + boardX;
    y = s0->y[i] + boardY;
    if ((x < 0) || (x >= 10) || (y < 0) || (y >= 20))
    {
      return 0;
    }
    if ((cellKind == 8) && (gBoardCells->e[x + y * 10].kind != 7))
    {
      return 0;
    }
  }
  if (cellKind == 8)
  {
    id = getNextAvailableId(gBoardCells->ids);
    func_80050800(gBoardCells->ids, id);
  }
  else if (cellKind == 7)
  {
    x = s0->x[0] + boardX;
    y = s0->y[0] + boardY;
    c = &gBoardCells->e[x + y * 10];
    func_80050840(gBoardCells->ids, c->c);
    id = 0;
  }
  for (i = 0; i < 4; i++)
  {
    x = s0->x[i] + boardX;
    y = s0->y[i] + boardY;
    c = &gBoardCells->e[x + y * 10];
    c->kind = cellKind;
    if (cellKind == 8)
    {
      c->b = gCurrentFallingPiece->shape;
    }
    else
    {
      c->b = 7;
    }
    c->c = id;
  }
  return 1;
}

