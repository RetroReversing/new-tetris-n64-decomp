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

s32 chooseRandomPieceVariant(s32, s32); /* matched callee */
M2C_UNK loadWonderSceneAssets(s32, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK waitForGraphicsTaskCompletion(M2C_UNK *);                   /* extern */
extern s16 pieceRenderDataInitialized;
extern u8 wonderSceneReady;
extern void *wonderBackdropState;
extern M2C_UNK gWonderBackdropState;

/**
 * Chooses a Wonder scene piece variant, loads the matching backdrop assets, and waits for graphics
 * work to finish. The selected set depends on the render data initialization stage.
 */
void func_80061B18(u32 pieceSet) {
    s32 pieceVariant;
    s32 randomRoll;

    if (wonderSceneReady == 0xC) {
        pieceVariant = 0xFF;
    } else {
        pieceVariant = 0;
        if (M2C_FIELD(wonderBackdropState, s32 *, 0x18F0) == 1) {
            pieceVariant = 0xFF;
        } else if (M2C_FIELD(wonderBackdropState, s32 *, 0x18F0) == 0) {
            randomRoll = chooseRandomPieceVariant(0, 0x32);
            if (randomRoll < 0x1E) {
                pieceVariant = 0xFE;
            } else {
                pieceVariant = chooseRandomPieceVariant(1, pieceSet + 9);
            }
        } else {
            pieceVariant = chooseRandomPieceVariant(1, pieceSet + 9);
        }
    }
    if (pieceRenderDataInitialized == 1) {
        switch (pieceSet) {                             /* switch 1 */
        case 0:                                     /* switch 1 */
            if (pieceVariant == 0xFE) {
                loadWonderSceneAssets(9, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
            } else if (pieceVariant < 0x10) {
                loadWonderSceneAssets(pieceVariant, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
            }
            break;
        case 1:                                     /* switch 1 */
            if (pieceVariant == 0xFE) {
                loadWonderSceneAssets(0xA, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
            } else if (pieceVariant < 0x10) {
                loadWonderSceneAssets(pieceVariant, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
            }
            break;
        case 2:                                     /* switch 1 */
            if (pieceVariant == 0xFE) {
                loadWonderSceneAssets(0xB, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
            } else if (pieceVariant < 0x10) {
                loadWonderSceneAssets(pieceVariant, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
            }
            break;
        case 3:                                     /* switch 1 */
            if (pieceVariant == 0xFE) {
                loadWonderSceneAssets(0xC, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
            } else if (pieceVariant < 0x10) {
                loadWonderSceneAssets(pieceVariant, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
            }
            break;
        case 4:                                     /* switch 1 */
            if (pieceVariant == 0xFE) {
                loadWonderSceneAssets(0xD, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
            } else if (pieceVariant < 0x10) {
                loadWonderSceneAssets(pieceVariant, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
            }
            break;
        case 5:                                     /* switch 1 */
            if (pieceVariant == 0xFE) {
                loadWonderSceneAssets(0xE, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
            } else if (pieceVariant < 0x10) {
                loadWonderSceneAssets(pieceVariant, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
            }
            break;
        case 6:                                     /* switch 1 */
            if (pieceVariant == 0xFE) {
                loadWonderSceneAssets(0xF, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
            } else if (pieceVariant < 0x10) {
                loadWonderSceneAssets(pieceVariant, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
            }
            break;
        case 7:                                     /* switch 1 */
            if (pieceVariant == 0xFE) {
                loadWonderSceneAssets(0xF, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
            } else if (pieceVariant < 0x10) {
                loadWonderSceneAssets(pieceVariant, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
            }
            break;
        }
    }
    if (pieceRenderDataInitialized == 2) {
        switch (pieceSet) {                             /* switch 2 */
        case 0:                                     /* switch 2 */
            if (pieceVariant == 0xFE) {
                loadWonderSceneAssets(9, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
            } else if (pieceVariant < 0x10) {
                loadWonderSceneAssets(pieceVariant, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
            }
            break;
        case 1:                                     /* switch 2 */
            if (pieceVariant == 0xFE) {
                loadWonderSceneAssets(0xA, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
            } else if (pieceVariant < 0x10) {
                loadWonderSceneAssets(pieceVariant, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
            }
            break;
        case 2:                                     /* switch 2 */
            if (pieceVariant == 0xFE) {
                loadWonderSceneAssets(0xB, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
            } else if (pieceVariant < 0x10) {
                loadWonderSceneAssets(pieceVariant, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
            }
            break;
        case 3:                                     /* switch 2 */
            if (pieceVariant == 0xFE) {
                loadWonderSceneAssets(0xC, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
            } else if (pieceVariant < 0x10) {
                loadWonderSceneAssets(pieceVariant, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
            }
            break;
        case 4:                                     /* switch 2 */
            if (pieceVariant == 0xFE) {
                loadWonderSceneAssets(0xD, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
            } else if (pieceVariant < 0x10) {
                loadWonderSceneAssets(pieceVariant, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
            }
            break;
        case 5:                                     /* switch 2 */
            if (pieceVariant == 0xFE) {
                loadWonderSceneAssets(0xE, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
            } else if (pieceVariant < 0x10) {
                loadWonderSceneAssets(pieceVariant, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
            }
            break;
        case 6:                                     /* switch 2 */
            if (pieceVariant == 0xFE) {
                loadWonderSceneAssets(0xF, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
            } else if (pieceVariant < 0x10) {
                loadWonderSceneAssets(pieceVariant, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
            }
            break;
        case 7:                                     /* switch 2 */
            if (pieceVariant == 0xFE) {
                loadWonderSceneAssets(0xF, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
            } else if (pieceVariant < 0x10) {
                loadWonderSceneAssets(pieceVariant, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
            }
            break;
        }
    }
    if (pieceRenderDataInitialized >= 3) {
        switch (pieceSet) {                             /* switch 3 */
        case 0:                                     /* switch 3 */
            if (pieceVariant == 0xFE) {
                loadWonderSceneAssets(9, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
                return;
            }
            if (pieceVariant < 0x10) {
                loadWonderSceneAssets(pieceVariant, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
                return;
            }
            break;
        case 1:                                     /* switch 3 */
            if (pieceVariant == 0xFE) {
                loadWonderSceneAssets(0xA, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
                return;
            }
            if (pieceVariant < 0x10) {
                loadWonderSceneAssets(pieceVariant, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
                return;
            }
            break;
        case 2:                                     /* switch 3 */
            if (pieceVariant == 0xFE) {
                loadWonderSceneAssets(0xB, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
                return;
            }
            if (pieceVariant < 0x10) {
                loadWonderSceneAssets(pieceVariant, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
                return;
            }
            break;
        case 3:                                     /* switch 3 */
            if (pieceVariant == 0xFE) {
                loadWonderSceneAssets(0xC, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
                return;
            }
            if (pieceVariant < 0x10) {
                loadWonderSceneAssets(pieceVariant, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
                return;
            }
            break;
        case 4:                                     /* switch 3 */
            if (pieceVariant == 0xFE) {
                loadWonderSceneAssets(0xD, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
                return;
            }
            if (pieceVariant < 0x10) {
                loadWonderSceneAssets(pieceVariant, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
                return;
            }
            break;
        case 5:                                     /* switch 3 */
            if (pieceVariant == 0xFE) {
                loadWonderSceneAssets(0xE, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
                return;
            }
            if (pieceVariant < 0x10) {
                loadWonderSceneAssets(pieceVariant, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
                return;
            }
            break;
        case 6:                                     /* switch 3 */
            if (pieceVariant == 0xFE) {
                loadWonderSceneAssets(0xF, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
                return;
            }
            if (pieceVariant < 0x10) {
                loadWonderSceneAssets(pieceVariant, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
                return;
            }
            break;
        case 7:                                     /* switch 3 */
            if (pieceVariant == 0xFE) {
                loadWonderSceneAssets(0xF, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
                return;
            }
            if (pieceVariant < 0x10) {
                loadWonderSceneAssets(pieceVariant, &gWonderBackdropState, 1);
                waitForGraphicsTaskCompletion(&gWonderBackdropState);
            }
            break;
        }
    }
}

