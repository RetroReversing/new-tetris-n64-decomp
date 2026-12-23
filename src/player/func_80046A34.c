#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void refreshHallOfFameEntry(void *); /* matched callee */
void releaseSceneAssetBlocks(void *); /* matched callee */
M2C_UNK updateHallOfFamePlayerState(u8 *);                        /* extern */
M2C_UNK setupHallOfFameEntry(u8 *);                        /* extern */
M2C_UNK initializePlayerStatusPanel(u8 *);                        /* extern */
M2C_UNK finishMenuSelection();                            /* extern */
M2C_UNK waitForAssetTransfers();                            /* extern */
M2C_UNK freeHeapBlock(s32);                         /* extern */
extern u8 *gWonderViewerState;
extern M2C_UNK gWonderViewerMenuText;
extern s32 gWonderViewerRenderBuffer;
extern s32 D_801291E4;

/**
 * Runs the handler for the current Wonder Viewer scene state and advances loading or menu transitions.
 */
void func_80046A34(void) {
    register u8 *sceneState;

    sceneState = gWonderViewerState;
    if (sceneState == NULL) {
    } else {
        switch (*sceneState) {
        case 0:
            updateHallOfFamePlayerState(sceneState);
            return;
        case 1:
            if (D_801291E4 != 0) {
                freeHeapBlock(gWonderViewerRenderBuffer);
                releaseSceneAssetBlocks(&gWonderViewerMenuText);
                *sceneState = 2;
                waitForAssetTransfers();
                return;
            }
            break;
        case 2:
            *sceneState = 3;
            return;
        case 3:
            initializePlayerStatusPanel(sceneState);
            return;
        case 4:
            setupHallOfFameEntry(sceneState);
            return;
        case 5:
            refreshHallOfFameEntry(sceneState);
            return;
        case 6:
        case 7:
            finishMenuSelection();
            break;
        }
    }
}

