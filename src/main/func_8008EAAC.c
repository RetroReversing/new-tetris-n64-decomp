#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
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

void relinkAudioListItems(u8 *); /* matched callee */
s32 scaleAudioSampleCount(void *, s32); /* matched callee */
s32 findNearestAudioSampleNode(void *, void **); /* matched callee */
extern s32 *alGlobals;

typedef struct {
    char pad0[0x1C];
    s32 m1C;
    s32 m20;
    char pad24[0x14];
    void *m38;
    char pad3C[0xC];
    s32 m48;
} Rec_func_8008EAAC_sp44;
typedef struct {
    char pad0[0x10];
    s32 m10;
} Rec_func_8008EAAC_sp4C;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8008EAAC_sp2C;

/**
 * Adds audio sample commands to the display list, waiting for enough audio buffer space and splitting
 * samples into chunks as needed.
 */
s32 *func_8008EAAC(s32 *displayList, s32 *commandCount, s32 sampleBuffer, s32 sampleCount) {
    void *audioCommand;
    void *audioDriver;
    u8 *audioGlobals;
    s16 resampleFlag;
    s32 *commandCursor;
    s32 *nextCommand;
    s32 chunkSamples;
    s32 sampleOffset;
    s32 *command;

    resampleFlag = 0;
    audioGlobals = alGlobals;
    commandCursor = displayList;
    sampleOffset = sampleBuffer;
    if (*alGlobals == 0) {
        *commandCount = 0;
        return displayList;
    }
    (((Rec_func_8008EAAC_sp44 *) audioGlobals)->m1C) = findNearestAudioSampleNode(audioGlobals, &audioCommand);
    if (((((Rec_func_8008EAAC_sp44 *) audioGlobals)->m1C) - (((Rec_func_8008EAAC_sp44 *) audioGlobals)->m20)) < sampleCount) {
        do {
            (((Rec_func_8008EAAC_sp4C *) audioCommand)->m10) = (s32) (scaleAudioSampleCount(audioGlobals, M2C_FIELD(audioCommand, s32 (**)(void *), 8)(audioCommand)) + (((Rec_func_8008EAAC_sp44 *) audioGlobals)->m1C));
            (((Rec_func_8008EAAC_sp44 *) audioGlobals)->m1C) = findNearestAudioSampleNode(audioGlobals, &audioCommand);
        } while (((((Rec_func_8008EAAC_sp44 *) audioGlobals)->m1C) - (((Rec_func_8008EAAC_sp44 *) audioGlobals)->m20)) < sampleCount);
    }
    if (sampleCount > 0) {
        do {
            if ((((Rec_func_8008EAAC_sp44 *) audioGlobals)->m48) < sampleCount) {
                chunkSamples = (((Rec_func_8008EAAC_sp44 *) audioGlobals)->m48);
            } else {
                chunkSamples = sampleCount;
            }
            nextCommand = commandCursor;
            nextCommand = commandCursor + 2;
            command = commandCursor;
            *commandCursor = 0x07000000;
            (((Rec_func_8008EAAC_sp2C *) command)->m4) = 0;
            audioDriver = (((Rec_func_8008EAAC_sp44 *) audioGlobals)->m38);
            M2C_FIELD(audioDriver, M2C_UNK (**)(void *, M2C_UNK, s32), 8)(audioDriver, 6, sampleOffset);
            commandCursor = M2C_FIELD(audioDriver, s32 *(**)(void *, s16 *, s32, s32, s32 *), 4)(audioDriver, &resampleFlag, chunkSamples, (((Rec_func_8008EAAC_sp44 *) audioGlobals)->m20), nextCommand);
            sampleCount -= chunkSamples;
            sampleOffset += chunkSamples * 2 * 2;
            (((Rec_func_8008EAAC_sp44 *) audioGlobals)->m20) = (s32) ((((Rec_func_8008EAAC_sp44 *) audioGlobals)->m20) + chunkSamples);
        } while (sampleCount > 0);
    }
    *commandCount = (s32) ((s8 *)commandCursor - (s8 *)displayList) >> 3;
    relinkAudioListItems(audioGlobals);
    return commandCursor;
}

