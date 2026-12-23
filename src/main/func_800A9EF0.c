#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* identical to initializeScrollerAssetEntries (matched), with its names changed by decompdecomp */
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

s32 allocateScrollerAssetBuffer(s32, s32 *);                      /* extern */
M2C_UNK readAssetDataSynchronously(s32, s32 *, M2C_UNK);         /* extern */
extern s32 overlayResourceReferences;
extern s32 pieceRecordTable;
extern s32 D_80129604;
extern s32 loadedAssetCount;

/**
 * Reads the scroller asset entry count, allocates eight-byte entries, and clears both words in each
 * entry for later use.
 */
void func_800A9EF0(s32 assetId, s32 entryCountAddress) {
int *__repair_home1 = &entryCountAddress;

    s32 entryCount;
    s32 entryOffset;
    s32 entryIndex;

    pieceRecordTable = assetId;
    D_80129604 = (*__repair_home1);
    do { readAssetDataSynchronously(pieceRecordTable, &entryCount, 8); } while (0);
    loadedAssetCount = entryCount;
    overlayResourceReferences = allocateScrollerAssetBuffer(entryCount * 8, &loadedAssetCount);
    entryIndex = 0;
    if (loadedAssetCount > 0) {
        entryOffset = 0;
        do {
            entryIndex += 1;
            *(s32 *)(overlayResourceReferences + entryOffset) = 0;
            M2C_FIELD((overlayResourceReferences + entryOffset), s32 *, 4) = 0;
            entryOffset += 8;
        } while (entryIndex < loadedAssetCount);
    }
}

