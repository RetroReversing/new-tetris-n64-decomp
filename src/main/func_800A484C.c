#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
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

/**
 * Finds the vertex index for the first selected attribute bit in a display-list entry. Writes zero
 * when the entry is missing or contains none of the requested attributes.
 */
void func_800A484C(void *renderContext, s32 *vertexIndex, s32 displayListIndex, s32 attributeMask) {
    u8 *displayListEntry;
    void *attributeData;
    s32 remainingAttributes;
    u8 *attributeRecord;

    displayListEntry = (u8 *) M2C_FIELD(M2C_FIELD(renderContext, M2C_UNK **, 8), s32 *, 0x28) + (displayListIndex << 6);
    attributeData = M2C_FIELD(displayListEntry, M2C_UNK **, 8);
    if (attributeData == NULL) {
        *vertexIndex = 0;
        return;
    }
    if (!(M2C_FIELD(attributeData, s32 *, 0x14) & attributeMask)) {
        *vertexIndex = 0;
        return;
    }
    remainingAttributes = M2C_FIELD(attributeData, s32 *, 0x14);
    attributeRecord = M2C_FIELD(attributeData, M2C_UNK **, 0x1C);
    while (attributeMask != 0) {
        if (attributeMask & 1) {
            *vertexIndex = (s32) M2C_FIELD(attributeRecord, s16 *, 6);
            return;
        }
        attributeMask >>= 1;
        if (remainingAttributes & 1) {
            attributeRecord += 0x14;
        }
        remainingAttributes >>= 1;
    }
}

