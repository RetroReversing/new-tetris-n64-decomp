#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
extern char cosineLookupTable[];

/**
 * Returns the signed sine sample for an angle by indexing the game's cosine table at a quarter-cycle
 * offset.
 */
s16 func_800608F4(u16 angle) {
    return *(s16 *)(cosineLookupTable + ((angle >> 6) * 2));
}

