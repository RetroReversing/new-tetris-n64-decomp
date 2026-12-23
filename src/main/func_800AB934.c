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

M2C_UNK freeHeapBlock();                 /* extern */
s32 getOverlayResourceReferenceCount(s32);                        /* extern */
M2C_UNK releaseOverlayResourceReference(s32);                         /* extern */

/**
 * Releases the overlay resource's backing allocation when its index is invalid. For a valid index, it
 * checks the resource state, frees the allocation when required, and updates the reference.
 */
void func_800AB934(void *overlayResource) {
    s32 resourceIndex;

    resourceIndex = M2C_FIELD(overlayResource, s32 *, 0);
    if (resourceIndex == -1) {
        freeHeapBlock(M2C_FIELD(M2C_FIELD(M2C_FIELD(overlayResource, M2C_UNK **, 0x28), M2C_UNK **, 0x1C), M2C_UNK **, 0x10), resourceIndex);
        freeHeapBlock(overlayResource);
        return;
    }
    if (getOverlayResourceReferenceCount(resourceIndex) == 1) {
        freeHeapBlock(M2C_FIELD(M2C_FIELD(M2C_FIELD(overlayResource, M2C_UNK **, 0x28), M2C_UNK **, 0x1C), M2C_UNK **, 0x10));
    }
    releaseOverlayResourceReference(M2C_FIELD(overlayResource, s32 *, 0));
}

