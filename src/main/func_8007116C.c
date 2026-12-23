#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern void *gCurrentTrail;
extern s32 *D_8011FC4C;
extern s32 buildTrailQuadVertices(void);
extern s32 transformTileStripVertices(void);
extern s32 finishTrailRenderModeSetup(void);

/**
 * Stores the trail render mode and selects the matching vertex processing routine for subsequent trail
 * rendering.
 */
void func_8007116C(u8 renderMode) {
    *(s8 *)((s8 *)gCurrentTrail + 0x1E) = renderMode;
    switch (renderMode) {
        case 0:
            D_8011FC4C = &buildTrailQuadVertices;
            return;
        case 1:
            D_8011FC4C = &transformTileStripVertices;
            return;
    }
    D_8011FC4C = &finishTrailRenderModeSetup;
}

