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

M2C_UNK readAssetDataSynchronously(s32, M2C_UNK *, s32);         /* extern */
M2C_UNK osWritebackDCacheAll();                     /* extern */
extern s32 wonderAssetLoadBusy;
extern s32 D_8011FCA0;

/**
 * Loads a selected chunk from a Wonder asset into the destination buffer. It waits briefly for any
 * active load, reads the chunk offsets, and brackets the transfer with cache writebacks.
 */
void func_800744D0(s32 assetBase, M2C_UNK *destination, s32 chunkIndex) {
    s32 chunkSize;
    u8 assetHeader[0xC];
    u8 chunkOffsets[0x10];

    D_8011FCA0 = 0;
    if (wonderAssetLoadBusy != 0) {
        do {
            if (D_8011FCA0 == 0x1E) {
                break;
            }
            D_8011FCA0++;
        } while (wonderAssetLoadBusy != 0);
    }
    wonderAssetLoadBusy = 1;
    osWritebackDCacheAll();
    readAssetDataSynchronously(assetBase, assetHeader, 2);
    readAssetDataSynchronously(assetBase + 2 + (chunkIndex * 4), chunkOffsets, 4);
    readAssetDataSynchronously(assetBase + 2 + ((chunkIndex + 1) << 2), chunkOffsets + 8, 4);
    chunkSize = M2C_FIELD(chunkOffsets, s32 *, 8) - M2C_FIELD(chunkOffsets, s32 *, 0);
    readAssetDataSynchronously(M2C_FIELD(chunkOffsets, s32 *, 0) + assetBase, destination, chunkSize);
    osWritebackDCacheAll();
    wonderAssetLoadBusy = 0;
}

