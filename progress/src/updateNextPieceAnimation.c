s32 updateWonderTrailPieces();                            /* extern */
extern u8 *gMultisquareTrailVertices;

/**
 * Checks the first multisquare trail vertex flag and updates the wonder trail pieces when it is set to
 * 1. This runs as part of the next-piece animation update.
 */
void updateNextPieceAnimation(void) {
    register u8 *trailVertices;

    trailVertices = gMultisquareTrailVertices;
    if (*trailVertices == 1) {
        updateWonderTrailPieces();
    }
}
