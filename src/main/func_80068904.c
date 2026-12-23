#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
s32 updateWonderTrailPieces();                            /* extern */
extern u8 *gMultisquareTrailVertices;

/**
 * Checks the first multisquare trail vertex flag and updates the wonder trail pieces when it is set to
 * 1. This runs as part of the next-piece animation update.
 */
void func_80068904(void) {
    register u8 *trailVertices;

    trailVertices = gMultisquareTrailVertices;
    if (*trailVertices == 1) {
        updateWonderTrailPieces();
    }
}

