#include "decompdecomp_sync_6133539f3479c4b00ea5.h"
#line 1 "func.c"
typedef struct { s16 id; s16 pad; s32 data; } Entry;
typedef struct { s32 a; s16 last; s16 b; s32 c; Entry *entries; s32 d; } Seq;
typedef struct { u8 pad[0x18]; s32 count; Seq *seqs; void *base; } Group;
typedef struct { u8 pad[0x24]; s32 count; Group *groups; } Bank;
/**
 * Relocates group, sequence, and entry pointers in a loaded sequence bank by applying the bank's base
 * address.
 */
void func_800AB700(Bank *bank)
{
  Group *group;
  Seq *sequence;
  Entry *entry;
  s32 groupIndex;
  s32 sequenceIndex;
  s32 groupCount;
  s32 sequenceCount;
  groupCount = bank->count;
  bank->groups = (Group *) ((s32) bank->groups + (s32) bank + 0x20);
  group = bank->groups;
  for (groupIndex = 0; groupIndex < groupCount; groupIndex++, group++)
  {
    group->base = bank;
    sequenceCount = group->count;
    group->seqs = (Seq *) ((s32) group->seqs + (s32) bank + 0x20);
    sequence = group->seqs;
    for (sequenceIndex = 0; sequenceIndex < sequenceCount; sequenceIndex++, sequence++)
    {
      sequence->entries = (Entry *) ((s32) sequence->entries + (s32) bank + 0x20);
      entry = sequence->entries;
      while (1)
      {
        entry->data = entry->data + (s32) bank + 0x20;
        if (entry->id == sequence->last) break;
        entry++;
      }
    }
  }
}

