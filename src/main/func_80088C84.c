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

s32 alSynAddPlayer();
s32 alSynAllocVoice();
s32 alSynStopVoice();
extern s32 *alGlobals;
extern char D_80124938[];
extern char D_80125598[];
extern s32 processSequenceTrackEvents;

typedef struct {
    s16 sp1C;
    s16 sp1E;
    s8 sp20;
} S_80088C84_Locals;

/**
 * Initializes an audio player and its voices when requested, then resets its voice and per voice
 * buffers. The initialize flag controls whether the shared audio player and voices are first
 * allocated.
 */
void func_80088C84(u8 *player, s32 initialize, u8 voiceCount) {
    s32 voiceIndex;
    S_80088C84_Locals loc;
    u8 *voice;

    if (initialize == 0) {
        M2C_FIELD(player, u8 **, 0x18) = (u8 *) D_80124938;
        M2C_FIELD(player, u8 **, 0x1C) = (u8 *) D_80125598;
        M2C_FIELD(player, s32 *, 0x14) = (s32) alGlobals;
        M2C_FIELD(player, s32 *, 0x8C) = (s32) voiceCount;
        M2C_FIELD(player, s32 *, 0) = 0;
        M2C_FIELD(player, u8 **, 8) = (u8 *) &processSequenceTrackEvents;
        M2C_FIELD(player, u8 **, 4) = player;
        M2C_FIELD(player, s32 *, 0xC) = 0;
        alSynAddPlayer(alGlobals, player);
        loc.sp1C = 5;
        loc.sp1E = 0;
        loc.sp20 = 0;
        for (voiceIndex = 0; voiceIndex < voiceCount; voiceIndex++) {
            alSynAllocVoice(M2C_FIELD(player, s32 *, 0x14), M2C_FIELD(player, u8 **, 0x1C) + (voiceIndex * 0x2C), &loc.sp1C);
        }
        for (voiceIndex = 0; voiceIndex < voiceCount; voiceIndex++) {
            M2C_FIELD(M2C_FIELD(player, u8 **, 0x1C) + (voiceIndex * 0x2C), u8 **, 0x1C) = M2C_FIELD(player, u8 **, 0x18);
            M2C_FIELD(M2C_FIELD(player, u8 **, 0x1C) + (voiceIndex * 0x2C), f32 *, 0x20) = 1.0f;
            M2C_FIELD(M2C_FIELD(player, u8 **, 0x1C) + (voiceIndex * 0x2C), s16 *, 0x24) = 0;
            M2C_FIELD(M2C_FIELD(player, u8 **, 0x1C) + (voiceIndex * 0x2C), s8 *, 0x26) = 0x40;
            M2C_FIELD(M2C_FIELD(player, u8 **, 0x1C) + (voiceIndex * 0x2C), s8 *, 0x27) = 0;
        }
    }
    for (voiceIndex = 0; voiceIndex < voiceCount; voiceIndex++) {
        voice = M2C_FIELD(player, u8 **, 0x1C) + (voiceIndex * 0x2C);
        M2C_FIELD(player + (voiceIndex * 4), s32 *, 0x20) = 0;
        M2C_FIELD(player + (voiceIndex * 0x24), u8 **, 0x110) = (u8 *)((player + 0x114) + (voiceIndex * 0x24));
        *M2C_FIELD(player + (voiceIndex * 0x24), u8 **, 0x110) = 0;
        if (M2C_FIELD(voice, u8 *, 0x27) == 1) {
            M2C_FIELD(voice, u8 *, 0x27) = 0U;
            alSynStopVoice(M2C_FIELD(player, s32 *, 0x14), voice);
        }
        M2C_FIELD(player + (voiceIndex * 4), s32 *, 0x20) = 0;
        M2C_FIELD(player + (voiceIndex * 4), s32 *, 0x90) = 0;
        M2C_FIELD(player + (voiceIndex * 4), s32 *, 0xD0) = 0;
    }
    for (voiceIndex = 0; voiceIndex < 0xFF; voiceIndex++) {
        M2C_FIELD(player + voiceIndex, u8 *, 0x364) = 0xFF;
    }
    for (voiceIndex = 0; voiceIndex < (voiceCount >> 1); voiceIndex++) {
        M2C_FIELD(player + (voiceIndex * 4), s32 *, 0x60) = 0;
    }
    M2C_FIELD(player, s32 *, 0x80) = 0;
    M2C_FIELD(player, s32 *, 0x84) = 0;
}

