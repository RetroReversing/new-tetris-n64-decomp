#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
s32 updateWonderTrailPieces();                            /* extern */
extern u8 *gMultisquareTrailVertices;

void func_80068904(void) {
    register u8 *__base_D_8011FB80;

    __base_D_8011FB80 = gMultisquareTrailVertices;
    if (*__base_D_8011FB80 == 1) {
        updateWonderTrailPieces();
    }
}

