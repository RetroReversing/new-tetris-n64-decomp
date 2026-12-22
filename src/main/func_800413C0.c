#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { u8 kind; u8 b; u8 c; } Cell;
typedef struct { s8 x[4]; s8 y[4]; } Shape;
typedef struct { Cell e[200]; s32 ids[3]; } Board;
typedef struct { u8 pad[0x13]; u8 shape; } Cur;
extern u32 func_80050714(void *);
extern void func_80050800(void *, s32);
extern void func_80050840(void *, s32);
extern Shape D_800C5CF0[][4];
extern Board *D_800E1F30;
extern Cur *D_8011FB70;
s32 func_800413C0(u8 arg0, u8 arg1, u8 arg2, u8 arg3)
{
  register Shape *s0;
  register s8 i;
  register s8 x;
  register s8 y;
  register Cell *c;
  register u8 id;
  if (D_8011FB70->shape >= 7)
  {
    return 0;
  }
  s0 = &D_800C5CF0[D_8011FB70->shape][arg2];
  for (i = 0; i < 4; i++)
  {
    x = s0->x[i] + arg0;
    y = s0->y[i] + arg1;
    if ((x < 0) || (x >= 10) || (y < 0) || (y >= 20))
    {
      return 0;
    }
    if ((arg3 == 8) && (D_800E1F30->e[x + y * 10].kind != 7))
    {
      return 0;
    }
  }
  if (arg3 == 8)
  {
    id = func_80050714(D_800E1F30->ids);
    func_80050800(D_800E1F30->ids, id);
  }
  else if (arg3 == 7)
  {
    x = s0->x[0] + arg0;
    y = s0->y[0] + arg1;
    c = &D_800E1F30->e[x + y * 10];
    func_80050840(D_800E1F30->ids, c->c);
    id = 0;
  }
  for (i = 0; i < 4; i++)
  {
    x = s0->x[i] + arg0;
    y = s0->y[i] + arg1;
    c = &D_800E1F30->e[x + y * 10];
    c->kind = arg3;
    if (arg3 == 8)
    {
      c->b = D_8011FB70->shape;
    }
    else
    {
      c->b = 7;
    }
    c->c = id;
  }
  return 1;
}

