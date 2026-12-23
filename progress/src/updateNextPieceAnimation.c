s32 updateWonderTrailPieces();                            /* extern */
extern u8 *gMultisquareTrailVertices;

void updateNextPieceAnimation(void) {
    register u8 *__base_D_8011FB80;

    __base_D_8011FB80 = gMultisquareTrailVertices;
    if (*__base_D_8011FB80 == 1) {
        updateWonderTrailPieces();
    }
}
