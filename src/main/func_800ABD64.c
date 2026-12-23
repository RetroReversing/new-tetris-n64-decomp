#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

s32 loadAssetByIndex();

/**
 * Walks each group entry and loads every asset index listed in that group.
 */
void func_800ABD64(void *assetGroupTable) {
    char *assetIndexPointer;
    s32 assetData;
    s32 assetCount;
    s32 groupCount;
    char *group;

    groupCount = M2C_FIELD(assetGroupTable, s32 *, 8);
    group = M2C_FIELD(assetGroupTable, s32 **, 0x18);
    if (groupCount != 0) {
        do {
            assetCount = M2C_FIELD(group, s32 *, 0x10);
            assetIndexPointer = M2C_FIELD(group, s32 **, 0x14);
            if (assetCount != 0) {
                do {
                    assetData = loadAssetByIndex(*(s32 *)assetIndexPointer);
                    assetCount -= 1;
                    assetIndexPointer += 4;
                    M2C_FIELD(assetIndexPointer, s32 *, -4) = assetData;
                } while (assetCount != 0);
            }
            groupCount -= 1;
            group += 0x18;
        } while (groupCount != 0);
    }
}

