#include "decompdecomp_sync_900c37162cc647dff62b.h"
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

s8 *allocateScrollerAssetBuffer(s8 *);
s32 getAssetHeapFreeBytes();
M2C_UNK resetWonderAudioBuffer(void *);
M2C_UNK readAudioStreamHeader(s32, s32);
M2C_UNK initializeAudioBank(s8 *, void *);
M2C_UNK debugPrint();
extern M2C_UNK D_800DF650;
extern M2C_UNK D_800DF69C;

/**
 * Allocates a buffer for a WonderSwan song stream, copies its compressed data, and initializes
 * playback state. The stream size comes from the selected song header.
 */
void func_80085F8C(u8 *song, s32 streamIndex) {
    s8 *streamData;
    s8 *destination;
    s8 *streamSize;

    readAudioStreamHeader(streamIndex, song + 0x418);
    streamIndex += 0xE;
    M2C_FIELD(song, s32 *, 0x440) = (s32) M2C_FIELD(song, u8 *, 0x41C);
    M2C_FIELD(song, s8 **, 0x44C) = allocateScrollerAssetBuffer(M2C_FIELD(song, s8 **, 0x420));
    debugPrint(&D_800DF650, "allocDcmHeader", M2C_FIELD(song, s8 **, 0x420), M2C_FIELD(song, s8 **, 0x420), M2C_FIELD(song, s8 **, 0x44C), getAssetHeapFreeBytes());
    M2C_FIELD(song, s8 **, 0x448) = M2C_FIELD(song, s8 **, 0x44C);
    streamData = (M2C_FIELD(song, u8 *, 0x41D) * 0x10) + streamIndex;
    M2C_FIELD(song, s32 *, 0x450) = (s32) ((M2C_FIELD(streamData, u8 *, 3) + (M2C_FIELD(streamData, u8 *, 2) << 8) + (M2C_FIELD(streamData, u8 *, 1) << 0x10)) + ((u8) M2C_FIELD(streamData, s8 *, 0) << 0x18));
    streamData += 4;
    destination = M2C_FIELD(song, s8 **, 0x44C);
    streamSize = M2C_FIELD(song, s8 **, 0x420);
    debugPrint(&D_800DF69C, streamSize, streamSize, destination);
    while (streamSize--) {
        *destination++ = *streamData++;
    }
    initializeAudioBank(M2C_FIELD(song, s8 **, 0x44C), song + 0x458);
    resetWonderAudioBuffer(song);
}

