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

s32 waitForAssetTransfers();                            /* extern */
s32 allocateScrollerAssetBuffer(s32);                             /* extern */
s32 releaseHeapBlock(s32);                         /* extern */
extern s32 D_800CFD44;
extern u16 gEndScrollerPlayerIndex;
extern s32 vertexListReservedEntries;
extern s32 gVertexListHead;
extern s32 vertexListEntryCount;

/**
 * Waits for asset transfers, releases both existing display buffers, and allocates replacements sized
 * at sixteen bytes per element. When the count is nonzero, it selects the current player's buffer as
 * the display list head.
 */
void func_800483E8(s32 elementCount) {
    D_800CFD44 = 0;
    do { vertexListEntryCount = elementCount * 0x10; } while (0);
    waitForAssetTransfers();
    releaseHeapBlock((*(s32 *)((s8 *)&vertexListReservedEntries + 0)));
    releaseHeapBlock((*(s32 *)((s8 *)&vertexListReservedEntries + 4)));
    if (vertexListEntryCount != 0) {
do {
        (*(s32 *)((s8 *)&vertexListReservedEntries + 0)) = allocateScrollerAssetBuffer(vertexListEntryCount);
        (*(s32 *)((s8 *)&vertexListReservedEntries + 4)) = allocateScrollerAssetBuffer(vertexListEntryCount);
        gVertexListHead = *(&vertexListReservedEntries + gEndScrollerPlayerIndex);
} while (0);
}
}

