#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul */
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

M2C_UNK alSynAddPlayer(s32, void *);                /* extern */
M2C_UNK alSynAllocVoice(s32, s32, s16 *);           /* extern */
M2C_UNK debugPrint(M2C_UNK *);                   /* extern */
extern s32 alGlobals;
extern M2C_UNK D_800DF640;
extern M2C_UNK processVoiceSequenceCommands;

/**
 * Initializes an audio player structure, clears its voice state array, and allocates the requested
 * number of voices. It registers the player with the audio system and prints the voice initialization
 * message.
 */
void func_80085D50(void *player, s32 voiceState, s32 voiceParameters, u8 voiceCount, s16 voicePriority, u8 voiceMode) {
    s32 index;
    struct { s8 b; s8 pad[3]; } sp20;
    struct { s16 c; s16 e; } sp1CE;

    M2C_FIELD(player, s8 *, 0x454) = 0;
    M2C_FIELD(player, s32 *, 0x14) = (s32) alGlobals;
    M2C_FIELD(player, s32 *, 0x1578) = 0x4E20;
    M2C_FIELD(player, s8 *, 0x1570) = 0;
    M2C_FIELD(player, s8 *, 0x1571) = 1;
    M2C_FIELD(player, s8 *, 0x1587) = 0;
    M2C_FIELD(player, s8 *, 0x158C) = 0;
    M2C_FIELD(player, s8 *, 0x1584) = 0;
    M2C_FIELD(player, s8 *, 0x1572) = 0;
    M2C_FIELD(player, s16 *, 0x157E) = 0;
    M2C_FIELD(player, s16 *, 0x1580) = 0;
    M2C_FIELD(player, s8 *, 0x1585) = 0;
    M2C_FIELD(player, s16 *, 0x1582) = 0;
    M2C_FIELD(player, s8 *, 0x1586) = 0;
    M2C_FIELD(player, s16 *, 0x157C) = voicePriority;
    M2C_FIELD(player, s16 *, 0x158A) = 0x7FFF;
    M2C_FIELD(player, s16 *, 0x1588) = 0;
    M2C_FIELD(player, s8 *, 0x1598) = 0;
    M2C_FIELD(player, s8 *, 0x1599) = 0;
    M2C_FIELD(player, s32 *, 0x438) = voiceState;
    M2C_FIELD(player, s32 *, 0x43C) = voiceParameters;
    M2C_FIELD(player, u8 *, 0x158E) = voiceMode;
    M2C_FIELD(player, s32 *, 0) = 0;
    M2C_FIELD(player, M2C_UNK **, 8) = &processVoiceSequenceCommands;
    M2C_FIELD(player, M2C_UNK **, 4) = player;
    M2C_FIELD(player, s32 *, 0xC) = 0;
    alSynAddPlayer(alGlobals, player);
    sp1CE.c = 0xA;
    sp1CE.e = 0;
    sp20.b = 0;
    index = 0;
    do {
        *(s32 *)(M2C_FIELD(player, s32 *, 0x438) + (index * 0x14)) = 0;
    } while (++index < 0x42);
    if (voiceCount != 0) {
        index = 0;
        if ((s32) voiceCount > 0) {
            do {
                alSynAllocVoice(M2C_FIELD(player, s32 *, 0x14), M2C_FIELD(player, s32 *, 0x43C) + (index * 0x2C), &sp1CE.c);
            } while (++index < voiceCount);
        }
    }
    debugPrint(&D_800DF640);
}

