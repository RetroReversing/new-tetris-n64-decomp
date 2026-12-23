#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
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

s32 readBitStreamValue(void *, M2C_UNK);
void *allocateScrollerAssetBuffer(M2C_UNK);
M2C_UNK releaseHeapBlock(void *);

/**
 * Generates a randomized player profile from the supplied seed and stream, filling its name,
 * statistics, and appearance fields.
 */
void func_8007B430(u8 *profile, s32 seed, s32 stream) {
    s32 index;
    void *randomState;

    randomState = allocateScrollerAssetBuffer(0x18);
    M2C_FIELD(randomState, s32 *, 0x14) = 0;
    M2C_FIELD(randomState, s32 *, 8) = stream;
    M2C_FIELD(randomState, s32 *, 0xC) = seed;
    M2C_FIELD(randomState, s32 *, 0x10) = 0;
    index = 0;
    do {
        *(profile + index) = readBitStreamValue(randomState, 6) & 0x3F;
        *(profile + index) += 0x20;
    } while (++index < 8);
    M2C_FIELD(profile, s8 *, 8) = 0;
    M2C_FIELD(profile, s8 *, 9) = (s8) (readBitStreamValue(randomState, 8) & 0xFF);
    M2C_FIELD(profile, s8 *, 0xA) = (s8) (readBitStreamValue(randomState, 8) & 0xFF);
    M2C_FIELD(profile, s8 *, 0xB) = (s8) (readBitStreamValue(randomState, 5) & 0x1F);
    index = 0;
    do {
        M2C_FIELD((profile + (index * 4)), s32 *, 0xC) = (s32) (readBitStreamValue(randomState, 0x11) & 0x1FFFF);
    } while (++index < 5);
    index = 0;
    do {
        M2C_FIELD((profile + (index * 4)), s32 *, 0x20) = (s32) (readBitStreamValue(randomState, 0x11) & 0x1FFFF);
    } while (++index < 5);
    index = 0;
    do {
        M2C_FIELD((profile + (index * 4)), s32 *, 0x34) = (s32) (readBitStreamValue(randomState, 0x11) & 0x1FFFF);
    } while (++index < 5);
    index = 0;
    do {
        M2C_FIELD((profile + (index * 4)), s32 *, 0x48) = (s32) (readBitStreamValue(randomState, 0x11) & 0x1FFFF);
    } while (++index < 5);
    index = 0;
    do {
        M2C_FIELD((profile + (index * 4)), s32 *, 0x5C) = (s32) (readBitStreamValue(randomState, 0x11) & 0x1FFFF);
    } while (++index < 5);
    index = 0;
    do {
        M2C_FIELD((profile + (index * 4)), s32 *, 0x70) = (s32) (readBitStreamValue(randomState, 0x11) & 0x1FFFF);
    } while (++index < 5);
    index = 0;
    do {
        M2C_FIELD((profile + (index * 4)), s32 *, 0x84) = (s32) (readBitStreamValue(randomState, 0x11) & 0x1FFFF);
    } while (++index < 5);
    index = 0;
    do {
        M2C_FIELD((profile + (index * 4)), s32 *, 0x98) = (s32) (readBitStreamValue(randomState, 0x11) & 0x1FFFF);
    } while (++index < 5);
    index = 0;
    do {
        M2C_FIELD((profile + (index * 4)), s32 *, 0xAC) = (s32) (readBitStreamValue(randomState, 0x11) & 0x1FFFF);
    } while (++index < 5);
    M2C_FIELD(profile, s16 *, 0xC0) = (s16) (readBitStreamValue(randomState, 0xA) & 0x3FF);
    M2C_FIELD(profile, s16 *, 0xC2) = (s16) (readBitStreamValue(randomState, 0xE) & 0xFFF);
    M2C_FIELD(profile, s32 *, 0xC4) = (s32) (readBitStreamValue(randomState, 0x14) & 0xFFFFF);
    M2C_FIELD(profile, s32 *, 0xC8) = (s32) (readBitStreamValue(randomState, 0x1E) & 0x3FFFFFFF);
    M2C_FIELD(profile, s32 *, 0xCC) = (s32) (readBitStreamValue(randomState, 0x1E) & 0x3FFFFFFF);
    M2C_FIELD(profile, s8 *, 0xD0) = (s8) (readBitStreamValue(randomState, 1) & 1);
    M2C_FIELD(profile, s16 *, 0xD2) = (s16) (readBitStreamValue(randomState, 0x10) & 0xFFFF);
    M2C_FIELD(profile, s8 *, 0xD0) = 0;
    releaseHeapBlock(randomState);
}

