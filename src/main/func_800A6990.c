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

void *allocateScrollerAssetBuffer(M2C_UNK);                       /* extern */
M2C_UNK freeHeapBlock(void *);                      /* extern */
M2C_UNK enableAssetLoading();                            /* extern */
M2C_UNK disableAssetLoading();                            /* extern */
s32 loadAssetByIndex(s32);                             /* extern */
M2C_UNK guMtxIdentF(void *);                        /* extern */

/**
 * Allocates a scroller instance and loads the requested asset into it. If loading fails, it frees the
 * instance; otherwise it clears state fields and initializes the two matrices.
 */
void *func_800A6990(s32 assetIndex) {
    u8 *instance;

    instance = allocateScrollerAssetBuffer(0x1E8);
    if (instance == NULL) {
        return NULL;
    }
    enableAssetLoading();
    M2C_FIELD(instance, s32 *, 8) = loadAssetByIndex(assetIndex);
    disableAssetLoading();
    if (M2C_FIELD(instance, s32 *, 8) == 0) {
        freeHeapBlock(instance);
        return NULL;
    }
    M2C_FIELD(instance, s32 *, 0) = 0;
    M2C_FIELD(instance, s8 *, 4) = 0;
    M2C_FIELD(instance, s16 *, 6) = 1;
    M2C_FIELD(instance, s8 *, 5) = 0;
    M2C_FIELD(instance, s32 *, 0x1D0) = 0;
    guMtxIdentF(instance + 0xC);
    guMtxIdentF(instance + 0x4C);
    return instance;
}

