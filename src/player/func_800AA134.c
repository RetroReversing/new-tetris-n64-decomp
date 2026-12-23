#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern s32 overlayResourceReferences;
/**
 * Returns the second word of the indexed animation list entry, used while resolving animation list
 * data.
 */
s32 func_800AA134(unsigned int entryIndex)
{
  return *((s32 *) (((char *) (overlayResourceReferences + (entryIndex * 8))) + 4));
}


