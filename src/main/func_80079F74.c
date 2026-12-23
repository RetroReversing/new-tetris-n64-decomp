#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/**
 * Calculates the byte offset for a hall of fame category entry from its base offset and category
 * index.
 */
s32 func_80079F74(s32 baseOffset, u8 categoryIndex)
{
  return ((baseOffset & 0xFFFFFFFF) + (categoryIndex * 0xF0)) + 0x1074;
}


