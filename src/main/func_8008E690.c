#include "decompdecomp_sync_900c37162cc647dff62b.h"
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

M2C_UNK alAuxBusNew(s32, s32, s32);                 /* extern */
M2C_UNK alEnvmixerNew(void *, s32);                 /* extern */
s32 alHeapDBAlloc(M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK alLink(void *, void *);                     /* extern */
M2C_UNK alLoadNew(void *, s32, s32);                /* extern */
M2C_UNK alMainBusNew(s32, s32, s32);                /* extern */
M2C_UNK alResampleNew(void *, s32);                 /* extern */
M2C_UNK alResampleParam(void *, M2C_UNK, void *);   /* extern */
M2C_UNK alSaveNew(s32);                             /* extern */
M2C_UNK alSaveParam(s32, M2C_UNK, s32);             /* extern */
M2C_UNK alSynAllocFX(void *, M2C_UNK, void *, s32); /* extern */
M2C_UNK handleAudioEvent(void *, M2C_UNK, void *);     /* extern */
M2C_UNK configureAudioCommandList(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK appendAudioCommandIfRequested(s32, M2C_UNK, s32);           /* extern */
M2C_UNK appendAudioCommandWhenRequested(s32, M2C_UNK, void *);        /* extern */

/**
 * Initializes the audio synthesizer, allocating and linking its buses, voice processing chains, and
 * free list from the supplied configuration.
 */
void func_8008E690(u8 *synthesizer, void *config) {
    s32 index;
    u8 *voiceState;
    s32 auxBus;
    s32 heapSize;
    s32 saveState;
    s32 busInputCount;
    s32 freeListEntries;
    M2C_UNK *freeListEntry;

    heapSize = M2C_FIELD(config, s32 *, 0x14);
    M2C_FIELD(synthesizer, s32 *, 0) = 0;
    M2C_FIELD(synthesizer, s32 *, 0x3C) = (s32) M2C_FIELD(config, s32 *, 4);
    M2C_FIELD(synthesizer, s32 *, 0x20) = 0;
    M2C_FIELD(synthesizer, s32 *, 0x1C) = 0;
    M2C_FIELD(synthesizer, s32 *, 0x44) = (s32) M2C_FIELD(config, s32 *, 0x18);
    M2C_FIELD(synthesizer, s32 *, 0x48) = 0xA0;
    M2C_FIELD(synthesizer, s32 *, 0x24) = (s32) M2C_FIELD(config, s32 *, 0x10);
    saveState = alHeapDBAlloc(0, 0, heapSize, 1, 0x1C);
    alSaveNew(saveState);
    M2C_FIELD(synthesizer, s32 *, 0x38) = saveState;
    M2C_FIELD(synthesizer, s32 *, 0x34) = alHeapDBAlloc(0, 0, heapSize, 1, 0x48);
    M2C_FIELD(synthesizer, s32 *, 0x40) = 1;
    busInputCount = alHeapDBAlloc(0, 0, heapSize, M2C_FIELD(config, s32 *, 4), 4);
    alAuxBusNew(M2C_FIELD(synthesizer, s32 *, 0x34), busInputCount, M2C_FIELD(config, s32 *, 4));
    M2C_FIELD(synthesizer, s32 *, 0x30) = alHeapDBAlloc(0, 0, heapSize, 1, 0x20);
    busInputCount = alHeapDBAlloc(0, 0, heapSize, M2C_FIELD(config, s32 *, 4), 4);
    alMainBusNew(M2C_FIELD(synthesizer, s32 *, 0x30), busInputCount, M2C_FIELD(config, s32 *, 4));
    if (M2C_FIELD(config, u8 *, 0x1C) != 0) {
        alSynAllocFX(synthesizer, 0, config, heapSize);
    } else {
        appendAudioCommandIfRequested(M2C_FIELD(synthesizer, s32 *, 0x30), 2, M2C_FIELD(synthesizer, s32 *, 0x34));
    }
    M2C_FIELD(synthesizer, s32 *, 4) = 0;
    M2C_FIELD(synthesizer, s32 *, 8) = 0;
    M2C_FIELD(synthesizer, s32 *, 0x14) = 0;
    M2C_FIELD(synthesizer, s32 *, 0x18) = 0;
    M2C_FIELD(synthesizer, s32 *, 0xC) = 0;
    M2C_FIELD(synthesizer, s32 *, 0x10) = 0;
    auxBus = alHeapDBAlloc(0, 0, heapSize, M2C_FIELD(config, s32 *, 4), 0xDC);
    index = 0;
    if (M2C_FIELD(config, s32 *, 4) > 0) {
        do {
            voiceState = (index * 0xDC) + auxBus;
            alLink(voiceState, synthesizer + 4);
            M2C_FIELD(voiceState, s32 *, 8) = 0;
            alLoadNew(voiceState + 0x10, M2C_FIELD(synthesizer, s32 *, 0x24), heapSize);
            configureAudioCommandList(voiceState + 0x10, 1, 0);
            alResampleNew(voiceState + 0x58, heapSize);
            alResampleParam(voiceState + 0x58, 1, voiceState + 0x10);
            alEnvmixerNew(voiceState + 0x8C, heapSize);
            handleAudioEvent(voiceState + 0x8C, 1, voiceState + 0x58);
            appendAudioCommandWhenRequested(M2C_FIELD(synthesizer, s32 *, 0x34), 2, voiceState + 0x8C);
            M2C_FIELD(voiceState, M2C_UNK **, 0xC) = (void *) (voiceState + 0x8C);
        } while (++index < M2C_FIELD(config, s32 *, 4));
    }
    alSaveParam(saveState, 1, M2C_FIELD(synthesizer, s32 *, 0x30));
    freeListEntries = alHeapDBAlloc(0, 0, heapSize, M2C_FIELD(config, s32 *, 8), 0x1C);
    M2C_FIELD(synthesizer, M2C_UNK **, 0x2C) = NULL;
    index = 0;
    if (M2C_FIELD(config, s32 *, 8) > 0) {
        do {
            freeListEntry = (index * 0x1C) + freeListEntries;
            *freeListEntry = M2C_FIELD(synthesizer, M2C_UNK **, 0x2C);
            M2C_FIELD(synthesizer, M2C_UNK **, 0x2C) = freeListEntry;
        } while (++index < M2C_FIELD(config, s32 *, 8));
    }
    M2C_FIELD(synthesizer, s32 *, 0x28) = heapSize;
}

