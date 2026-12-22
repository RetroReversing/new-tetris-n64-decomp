#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { s16 id; s16 pad; s32 data; } Entry;
typedef struct { s32 a; s16 last; s16 b; s32 c; Entry *entries; s32 d; } Seq;
typedef struct { u8 pad[0x18]; s32 count; Seq *seqs; void *base; } Group;
typedef struct { u8 pad[0x24]; s32 count; Group *groups; } Bank;
void func_800AB700(Bank *arg0)
{
  Group *g;
  Seq *q;
  Entry *e;
  s32 i;
  s32 j;
  s32 n;
  s32 m;
  n = arg0->count;
  arg0->groups = (Group *) ((s32) arg0->groups + (s32) arg0 + 0x20);
  g = arg0->groups;
  for (i = 0; i < n; i++, g++)
  {
    g->base = arg0;
    m = g->count;
    g->seqs = (Seq *) ((s32) g->seqs + (s32) arg0 + 0x20);
    q = g->seqs;
    for (j = 0; j < m; j++, q++)
    {
      q->entries = (Entry *) ((s32) q->entries + (s32) arg0 + 0x20);
      e = q->entries;
      while (1)
      {
        e->data = e->data + (s32) arg0 + 0x20;
        if (e->id == q->last) break;
        e++;
      }
    }
  }
}

