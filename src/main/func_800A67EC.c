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

M2C_UNK debugPrint();   /* extern */
extern M2C_UNK D_800E0950;
extern M2C_UNK D_800E0960;
extern M2C_UNK D_800E0978;

/**
 * Removes an animation from its handle's linked list and repairs neighboring links. Updates the
 * handle's tail when the removed animation was last, then clears the animation's links.
 */
void func_800A67EC(void *animation) {
    volatile s32 scratch;
    void *previousAnimation;
    void *nextAnimation;
    void *animationHandle;

    if (animation == NULL) {
        debugPrint(&D_800E0950);
        return;
    }
    animationHandle = M2C_FIELD(animation, M2C_UNK **, 0x10);
    if (animationHandle == NULL) {
        debugPrint(&D_800E0960);
        debugPrint(&D_800E0978, M2C_FIELD(animation, M2C_UNK **, 0x10), animation);
        return;
    }
    previousAnimation = M2C_FIELD(animation, M2C_UNK **, 8);
    if (previousAnimation != NULL) {
        M2C_FIELD(previousAnimation, M2C_UNK **, 0xC) = (void *) M2C_FIELD(animation, M2C_UNK **, 0xC);
    }
    nextAnimation = M2C_FIELD(animation, M2C_UNK **, 0xC);
    if (nextAnimation != NULL) {
        M2C_FIELD(nextAnimation, M2C_UNK **, 8) = (void *) M2C_FIELD(animation, M2C_UNK **, 8);
    }
    if (animation == M2C_FIELD(animationHandle, M2C_UNK **, 0x1D0)) {
        M2C_FIELD(animationHandle, M2C_UNK **, 0x1D0) = (void *) M2C_FIELD(animation, M2C_UNK **, 0xC);
    }
    M2C_FIELD(animation, M2C_UNK **, 0xC) = NULL;
    M2C_FIELD(animation, M2C_UNK **, 8) = NULL;
}

