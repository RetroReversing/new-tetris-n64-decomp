#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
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

typedef struct S_VTable_8E5A0 {
    s8 pad0[8];
    void (*unk_8)(void *, s32, void *);
} S_VTable_8E5A0;

typedef struct S_Inner_8E5A0 {
    s8 pad0[0xC];
    S_VTable_8E5A0 *unk_C;
    s8 pad10[0xC8];
    s32 unk_D8;
} S_Inner_8E5A0;

typedef struct S_Arg1_8E5A0 {
    s8 pad0[8];
    S_Inner_8E5A0 *unk_8;
} S_Arg1_8E5A0;

typedef struct S_Arg0_8E5A0 {
    s8 pad0[0x1C];
    s32 unk_1C;
} S_Arg0_8E5A0;

typedef struct S_Voice_8E5A0 {
    s32 unk_0;
    s32 unk_4;
    s16 unk_8;
    s8 pad_A[2];
    s32 unk_C;
    s32 unk_10;
} S_Voice_8E5A0;

s32 *allocateVoiceEvent(void);
s32 scaleAudioSampleCount(void *, s32);

/**
 * Creates a voice event for a piece when its voice state and an event slot are available. It fills the
 * event fields and submits it through the voice object's callback.
 */
void func_8008E5A0(S_Arg0_8E5A0 *piece, S_Arg1_8E5A0 *voiceState, s16 voiceType, s32 voiceParameter) {
    S_Voice_8E5A0 * volatile sp1C;
    S_VTable_8E5A0 *sp18;

    if (voiceState->unk_8 != NULL) {
        sp1C = allocateVoiceEvent();
        if (sp1C != NULL) {
            sp1C->unk_4 = piece->unk_1C + voiceState->unk_8->unk_D8;
            sp1C->unk_8 = 0xB;
            sp1C->unk_C = voiceType;
            sp1C->unk_10 = scaleAudioSampleCount(piece, voiceParameter);
            sp1C->unk_0 = 0;
            sp18 = voiceState->unk_8->unk_C;
            sp18->unk_8(sp18, 3, sp1C);
        }
    }
}
