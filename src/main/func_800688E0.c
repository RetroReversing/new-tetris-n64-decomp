#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern u8 *gMultisquareTrailVertices;

/**
 * Initializes the wonder scene trail buffer with its default first and final marker values.
 */
void func_800688E0(void) {
    register u8 *trailVertices = gMultisquareTrailVertices;
    trailVertices[0] = 1;
    trailVertices[0x2919] = 0x14;
}

