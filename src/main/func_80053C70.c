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

void initializeWonderSceneObject(void *); /* matched callee */
void handleMultiplayerTurnResult(void *); /* matched callee */
void updateWonderPieceState(void *); /* matched callee */
M2C_UNK updateWonderMovementAction(void *);                      /* extern */
M2C_UNK advanceWonderPieceState(void *);                      /* extern */
M2C_UNK updateWonderSceneObjectFrameAction(void *);                      /* extern */
M2C_UNK updateNextPiecesFrameAction(void *);                      /* extern */
M2C_UNK markWonderObjectFinished(void *);                      /* extern */
extern u8 wonderSceneReady;

/**
 * Dispatches a Wonder scene object to the handler for its current state and repeats until the handler
 * marks it complete. It resets a state flag when the scene is not ready.
 */
void func_80053C70(void *arg0, M2C_UNK arg1) {
    do {
        if ((wonderSceneReady != 0xC) || (M2C_FIELD(arg0, u8 *, 1) != 1)) {
            M2C_FIELD(arg0, u8 *, 1) = 0U;
        }
        M2C_FIELD(arg0, u8 *, 2) = 1U;
        switch (M2C_FIELD(arg0, u8 *, 0)) {
        case 1:
            initializeWonderSceneObject(arg0);
            break;
        case 2:
            updateWonderMovementAction(arg0);
            break;
        case 3:
            advanceWonderPieceState(arg0);
            break;
        case 4:
            handleMultiplayerTurnResult(arg0);
            break;
        case 5:
            updateWonderPieceState(arg0);
            break;
        case 6:
            updateWonderSceneObjectFrameAction(arg0);
            break;
        case 7:
            updateNextPiecesFrameAction(arg0);
            break;
        case 8:
            markWonderObjectFinished(arg0);
            break;
        }
    } while (M2C_FIELD(arg0, u8 *, 2) == 0);
}

