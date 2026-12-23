#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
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

M2C_UNK startFinishBannerAnimation(void *, s32, M2C_UNK);        /* extern */
extern u8 wonderSceneReady;

/**
 * Starts a player's finish banner once its state is inactive. It marks the banner active and starts
 * the finish animation, selecting its type from the current wonder scene.
 */
void func_80053B84(u8 *playerFinishState, s32 score) {
    if (M2C_FIELD(playerFinishState, u8 *, 0xC) == 0) {
        do { M2C_FIELD(playerFinishState, u8 *, 0xC) = 1U; } while (0);
        do { M2C_FIELD(playerFinishState, s8 *, 0) = 8; } while (0);
        if (wonderSceneReady == 0xC) {
            startFinishBannerAnimation(playerFinishState + 0x10, score, 0);
            return;
        }
        startFinishBannerAnimation(playerFinishState + 0x10, score, 1);
    }
}

