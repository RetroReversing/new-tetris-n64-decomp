#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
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

M2C_UNK waitForAssetTransfers();                            /* extern */
s32 allocateScrollerAssetBuffer(s32);                             /* extern */
M2C_UNK releaseHeapBlock(s32);                         /* extern */
extern s32 D_800CFD40;
extern s32 D_800CFD44;
extern u16 gEndScrollerPlayerIndex;
extern M2C_UNK displayListReservedEntries;
extern s32 gDisplayListHead;
extern s32 displayListEntryCount;
extern M2C_UNK vertexListReservedEntries;
extern s32 gVertexListHead;
extern s32 vertexListEntryCount;

/**
 * Releases old scroller buffers, allocates replacements at the requested sizes, and selects the active
 * buffers.
 */
void func_800481C0(s32 displayListBytes, s32 assetBufferBytes) {

    D_800CFD40 = 0;
    D_800CFD44 = 0;
    displayListEntryCount = displayListBytes * 8;
    vertexListEntryCount = assetBufferBytes * 0x10;
    waitForAssetTransfers();
    releaseHeapBlock(M2C_FIELD(&displayListReservedEntries, s32 *, 0));
    releaseHeapBlock(M2C_FIELD(&displayListReservedEntries, s32 *, 4));
    releaseHeapBlock(M2C_FIELD(&vertexListReservedEntries, s32 *, 0));
    releaseHeapBlock(M2C_FIELD(&vertexListReservedEntries, s32 *, 4));
    if (displayListEntryCount != 0) {
        M2C_FIELD(&displayListReservedEntries, s32 *, 0) = allocateScrollerAssetBuffer(displayListEntryCount);
        M2C_FIELD(&displayListReservedEntries, s32 *, 4) = allocateScrollerAssetBuffer(displayListEntryCount);
    }
    if (vertexListEntryCount != 0) {
        M2C_FIELD(&vertexListReservedEntries, s32 *, 0) = allocateScrollerAssetBuffer(vertexListEntryCount);
        M2C_FIELD(&vertexListReservedEntries, s32 *, 4) = allocateScrollerAssetBuffer(vertexListEntryCount);
    }
    gDisplayListHead = *(&displayListReservedEntries + gEndScrollerPlayerIndex);
    gVertexListHead = *(&vertexListReservedEntries + gEndScrollerPlayerIndex);
}

