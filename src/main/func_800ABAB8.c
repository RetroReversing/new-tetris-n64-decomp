#include "decompdecomp_sync_6133539f3479c4b00ea5.h"
#line 1 "func.c"
typedef struct { s32 unk0; s32 unk4; } Wave;
typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; } Inst;
typedef struct { u8 pad0[0x10]; s32 unk10; s32 unk14; } Key;
typedef struct { s32 unk0; s32 unk4; s32 unk8; } Env;
typedef struct {
    s32 count0; s32 count4; s32 count8; s32 countC;
    s32 unk10; s32 unk14; s32 unk18; s32 unk1C;
} Bank;
void relocateAudioPointers();

/**
 * Relocates the wave, instrument, key, and envelope tables in an audio bank by an offset. It also
 * updates pointer fields inside each table entry and clears each envelope's runtime state.
 */
void func_800ABAB8(Bank *bank, s32 relocationOffset) {
    s32 entryCount;
    Wave *wave;
    Inst *instrument;
    Key *key;
    Env *envelope;

    if (*(u8 **)&bank->unk10 != 0) {
        bank->unk10 = bank->unk10 + relocationOffset;
    }
    if (*(u8 **)&bank->unk14 != 0) {
        bank->unk14 = bank->unk14 + relocationOffset;
    }
    if (*(u8 **)&bank->unk18 != 0) {
        bank->unk18 = bank->unk18 + relocationOffset;
    }
    if (*(u8 **)&bank->unk1C != 0) {
        bank->unk1C = bank->unk1C + relocationOffset;
    }
    wave = (Wave *)bank->unk14;
    for (entryCount = bank->count4; entryCount != 0; entryCount--) {
        wave->unk4 = wave->unk4 + relocationOffset;
        wave++;
    }
    instrument = (Inst *)bank->unk10;
    for (entryCount = bank->count0; entryCount != 0; entryCount--, instrument++) {
        relocateAudioPointers(instrument, relocationOffset);
    }
    key = (Key *)bank->unk18;
    for (entryCount = bank->count8; entryCount != 0; entryCount--) {
        if (key->unk10 != 0) {
            key->unk14 = key->unk14 + relocationOffset;
        }
        key++;
    }
    envelope = (Env *)bank->unk1C;
    for (entryCount = bank->countC; entryCount != 0; entryCount--) {
        envelope->unk0 = envelope->unk0 + relocationOffset;
        envelope->unk4 = envelope->unk4 + relocationOffset;
        envelope->unk8 = 0;
        envelope++;
    }
}

