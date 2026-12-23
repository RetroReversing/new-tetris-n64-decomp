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

s32 allocateScrollerAssetBuffer(s32, s32 *);                      /* extern */
M2C_UNK readAssetDataSynchronously(s32, s32 *, M2C_UNK);         /* extern */
extern s32 overlayResourceReferences;
extern s32 pieceRecordTable;
extern s32 D_80129604;
extern s32 loadedAssetCount;

/**
 * Reads the scroller asset entry count, allocates space for eight-byte entries, and clears both words
 * in every allocated entry. Stores the resource identifiers and allocation count in shared state for
 * later scroller asset use.
 */
void func_800A9E44(s32 arg0, s32 arg1) {
int *__repair_home1 = &arg1;

    s32 sp20;
    s32 var_v0;
    s32 var_v1;

    pieceRecordTable = arg0;
    D_80129604 = (*__repair_home1);
    do { readAssetDataSynchronously(pieceRecordTable, &sp20, 8); } while (0);
    loadedAssetCount = sp20;
    overlayResourceReferences = allocateScrollerAssetBuffer(sp20 * 8, &loadedAssetCount);
    var_v1 = 0;
    if (loadedAssetCount > 0) {
        var_v0 = 0;
        do {
            var_v1 += 1;
            *(s32 *)(overlayResourceReferences + var_v0) = 0;
            M2C_FIELD((overlayResourceReferences + var_v0), s32 *, 4) = 0;
            var_v0 += 8;
        } while (var_v1 < loadedAssetCount);
    }
}

