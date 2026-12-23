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

s32 allocateScrollerAssetBuffer(s32);                             /* extern */
M2C_UNK freeHeapBlock(s32);                         /* extern */
M2C_UNK decompressAssetBuffer(s32, s32 *, s32, s32);        /* extern */
M2C_UNK readAssetDataSynchronously(s32, s32, s32);               /* extern */

/**
 * Reads asset bytes directly when mode 0 is selected. In mode 1 it reads into a temporary buffer,
 * decompresses into the destination, and frees the temporary buffer.
 */
void func_800A9F9C(s32 asset, s32 size, s32 destination, s32 compressionMode, s32 readMode) {
int *__repair_home1 = &size;

int *__repair_home0 = &asset;

    s32 compressedBuffer;
    s32 decompressedSize;
    s32 compressedData;

    switch (readMode) {
        case 0:
            readAssetDataSynchronously((*__repair_home0), destination, (*__repair_home1));
            break;
        case 1:
            compressedData = allocateScrollerAssetBuffer((*__repair_home1));
            compressedBuffer = compressedData;
            readAssetDataSynchronously((*__repair_home0), compressedData, (*__repair_home1));
            decompressedSize = compressionMode;
            decompressAssetBuffer(destination, &decompressedSize, compressedBuffer, (*__repair_home1));
            freeHeapBlock(compressedBuffer);
            return;
    }
    return;
}

